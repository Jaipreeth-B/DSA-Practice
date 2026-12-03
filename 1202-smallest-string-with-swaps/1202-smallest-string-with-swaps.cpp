class Solution {
    void dfs(int node, const vector<vector<int>>& adj, vector<bool>& visited, vector<int>& comp) {
        visited[node] = true;
        comp.push_back(node);
        for (int nxt : adj[node]) {
            if (!visited[nxt]) {
                dfs(nxt, adj, visited, comp);
            }
        }
    }

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = static_cast<int>(s.size());
        vector<vector<int>> adj(n);
        for (const auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }

        vector<bool> visited(n, false);
        for (int i = 0; i < n; ++i) {
            if (!visited[i]) {
                vector<int> idxs;
                dfs(i, adj, visited, idxs);

                string chars;
                chars.reserve(idxs.size());
                for (int idx : idxs) {
                    chars.push_back(s[idx]);
                }
                sort(idxs.begin(), idxs.end());
                sort(chars.begin(), chars.end());
                for (size_t k = 0; k < idxs.size(); ++k) {
                    s[idxs[k]] = chars[k];
                }
            }
        }
        return s;
    }
};