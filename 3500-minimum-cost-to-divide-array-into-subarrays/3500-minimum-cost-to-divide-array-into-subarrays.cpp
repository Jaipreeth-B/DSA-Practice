class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> prefNums(n + 1, 0), prefCost(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            prefNums[i + 1] = prefNums[i] + nums[i];
            prefCost[i + 1] = prefCost[i] + cost[i];
        }

        vector<long long> dp(n + 1, 0);
        for (int i = n - 1; i >= 0; --i) {
            long long best = LLONG_MAX;
            long long suffixCost = prefCost[n] - prefCost[i];
            for (int j = i; j < n; ++j) {
                long long subCost = prefNums[j + 1] * (prefCost[j + 1] - prefCost[i])
                                  + k * suffixCost
                                  + dp[j + 1];
                best = min(best, subCost);
            }
            dp[i] = best;
        }
        return dp[0];
    }
    //Complexity
    //Time : O(n^2)
    //Space : O(n)
};