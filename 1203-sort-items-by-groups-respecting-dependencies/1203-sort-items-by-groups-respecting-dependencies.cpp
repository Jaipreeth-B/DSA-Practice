class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        // 1. Give every ungrouped (-1) item its own unique group ID
        int totalGroups = m;
        for (int i = 0; i < n; ++i) {
            if (group[i] == -1) {
                group[i] = totalGroups++;
            }
        }

        // 2. Build both dependency graphs
        vector<vector<int>> itemAdj(n);
        vector<vector<int>> groupAdj(totalGroups);

        for (int curr = 0; curr < n; ++curr) {
            for (int prev : beforeItems[curr]) {
                itemAdj[prev].push_back(curr);
                if (group[prev] != group[curr]) {
                    groupAdj[group[prev]].push_back(group[curr]);
                }
            }
        }

        // 3. DFS topological sort helper (returns empty vector if a cycle exists)
        auto topoSort = [](int numNodes, const vector<vector<int>>& adj) -> vector<int> {
            vector<int> state(numNodes, 0); // 0 = unvisited, 1 = visiting, 2 = visited
            vector<int> order;
            order.reserve(numNodes);

            auto dfs = [&](auto& self, int u) -> bool {
                state[u] = 1;
                for (int v : adj[u]) {
                    if (state[v] == 1) return false; // Cycle detected
                    if (state[v] == 0 && !self(self, v)) return false;
                }
                state[u] = 2;
                order.push_back(u);
                return true;
            };

            for (int i = 0; i < numNodes; ++i) {
                if (state[i] == 0 && !dfs(dfs, i)) return {};
            }
            reverse(order.begin(), order.end());
            return order;
        };

        vector<int> sortedGroups = topoSort(totalGroups, groupAdj);
        vector<int> sortedItems = topoSort(n, itemAdj);
        if (sortedGroups.empty() || sortedItems.empty()) return {};

        // 4. Bucket sorted items by their group (preserves intra-group order)
        vector<vector<int>> itemsByGroup(totalGroups);
        for (int item : sortedItems) {
            itemsByGroup[group[item]].push_back(item);
        }

        // 5. Flatten buckets according to the sorted group order
        vector<int> result;
        result.reserve(n);
        for (int g : sortedGroups) {
            for (int item : itemsByGroup[g]) {
                result.push_back(item);
            }
        }

        return result;
    }
};