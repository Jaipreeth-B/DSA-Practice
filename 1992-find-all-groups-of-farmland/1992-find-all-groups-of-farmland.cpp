class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> ans;
        
        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                if (land[r][c] == 1) {
                    int r1 = r, c1 = c;
                    
                    // Find bottom-most row of this rectangle
                    int r2 = r1;
                    while (r2 + 1 < m && land[r2 + 1][c1] == 1) {
                        ++r2;
                    }
                    
                    // Find right-most column of this rectangle
                    int c2 = c1;
                    while (c2 + 1 < n && land[r1][c2 + 1] == 1) {
                        ++c2;
                    }
                    
                    // Mark the entire rectangle as visited (0)
                    for (int i = r1; i <= r2; ++i) {
                        for (int j = c1; j <= c2; ++j) {
                            land[i][j] = 0;
                        }
                    }
                    
                    ans.push_back({r1, c1, r2, c2});
                }
            }
        }
        
        return ans;
    }
    //Complexity
    //Time : O(m*n)
    //Space : O(m*n) , to be precise no extra space for traversal, but we use O(m*n) for returning the ans array, when the input land is in checkerboard pattern we get O(m*n).
};