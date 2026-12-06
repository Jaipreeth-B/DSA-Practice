class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        // Each pair is a directed edge start -> end.
        // A valid arrangement uses every edge once in a chain: an Eulerian path.
        // Start at the node whose out-degree exceeds its in-degree by 1,
        // at any node if the path is a circuit.
        // Run iterative Hierholzer's: walk unused edges and record nodes when they get stuck.
        // The reversed post-order of nodes is the path; adjacent nodes give the pairs.
        unordered_map<int, vector<int>> adjacency;
        unordered_map<int, int> degreeBalance; // outDegree - inDegree
        adjacency.reserve(pairs.size() * 2);
        degreeBalance.reserve(pairs.size() * 2);
        for (auto& edge : pairs) {
            adjacency[edge[0]].push_back(edge[1]);
            degreeBalance[edge[0]]++;
            degreeBalance[edge[1]]--;
        }

        int startNode = pairs[0][0];
        for (auto& [node, balance] : degreeBalance) {
            if (balance == 1) {
                startNode = node;
                break;
            }
        }

        vector<int> route;
        route.reserve(pairs.size() + 1);
        vector<int> stack;
        stack.push_back(startNode);
        while (!stack.empty()) {
            int current = stack.back();
            auto it = adjacency.find(current);
            if (it != adjacency.end() && !it->second.empty()) {
                int next = it->second.back();
                it->second.pop_back(); // consume this edge
                stack.push_back(next);
            } else {
                route.push_back(current); // dead end: finalize node
                stack.pop_back();
            }
        }
        reverse(route.begin(), route.end());

        vector<vector<int>> result;
        result.reserve(pairs.size());
        for (size_t i = 1; i < route.size(); i++) {
            result.push_back({route[i - 1], route[i]});
        }
        return result;
    //optimization 
    //merged inDeg and outDeg into a single map to reduce the space and hash lookups/searches.
    //pre allocated memory.
        // Complexity
        // Time: O(n) - each edge is pushed and popped once (expected O(1) hashing).
        // Space: O(n) - adjacency lists, degree map, stack and route.
    }
};