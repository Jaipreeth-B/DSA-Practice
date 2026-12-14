class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> cntPyr(m, vector<int>(n));
        int ans = 0;
        // Upright pyramids
        for (int i = m - 1; i >= 0; --i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j] == 0) {
                    cntPyr[i][j] = -1;
                } else if (i == m - 1 || j == 0 || j == n - 1) {
                    cntPyr[i][j] = 0;
                } else {
                    cntPyr[i][j] =
                        min({cntPyr[i + 1][j - 1], cntPyr[i + 1][j], cntPyr[i + 1][j + 1]}) +
                        1;
                    ans += cntPyr[i][j];
                }
            }
        }
        // Inverse pyramids
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j] == 0) {
                    cntPyr[i][j] = -1;
                } else if (i == 0 || j == 0 || j == n - 1) {
                    cntPyr[i][j] = 0;
                } else {
                    cntPyr[i][j] =
                        min({cntPyr[i - 1][j - 1], cntPyr[i - 1][j], cntPyr[i - 1][j + 1]}) +
                        1;
                    ans += cntPyr[i][j];
                }
            }
        }
        return ans;
    }
    //Complexity
    //Time : O(m*n)
    //Space: O(m*n)
};