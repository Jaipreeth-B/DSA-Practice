class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> inDeg, outDeg;

        for (const auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            outDeg[p[0]]++;
            inDeg[p[1]]++;
        }

        // Find start node: outDeg - inDeg == 1, else start is pairs[0][0] itself
        int start = pairs[0][0];
        for (const auto& [node, out] : outDeg) {
            if (out - inDeg[node] == 1) {
                start = node;
                break;
            }
        }

        vector<int> path;
        function<void(int)> dfs = [&](int u) {
            while (!adj[u].empty()) {
                int v = adj[u].back();
                adj[u].pop_back();
                dfs(v);
            }
            path.push_back(u);
        };

        dfs(start);
        reverse(path.begin(), path.end());

        vector<vector<int>> res;
        for (int i = 0; i < (int)path.size() - 1; ++i) {
            res.push_back({path[i], path[i + 1]});
        }
        return res;
    }
};