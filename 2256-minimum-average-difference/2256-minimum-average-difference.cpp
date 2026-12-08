class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = 0;
        
        // Pass 1: Calculate the total sum (use long long to prevent overflow)
        for (int num : nums) {
            totalSum += num;
        }
        
        long long prefixSum = 0;
        long long suffixSum = totalSum;
        long long minDiff = LLONG_MAX;
        int bestIndex = 0;
        
        // Pass 2: Track running prefix & suffix averages
        for (int i = 0; i < n; ++i) {
            prefixSum += nums[i];
            suffixSum -= nums[i];
            
            long long prefixAvg = prefixSum / (i + 1);
            // Avoid division by zero at the last index (n - 1)
            long long suffixAvg = (i == n - 1) ? 0 : suffixSum / (n - i - 1);
            
            long long diff = abs(prefixAvg - suffixAvg);
            
            // Strictly less (<) ensures we keep the smallest index on ties
            if (diff < minDiff) {
                minDiff = diff;
                bestIndex = i;
            }
        }
        
        return bestIndex;
        //Complexity
        //O(n) two pass, so 2n
        //space = O(1)
    }
};