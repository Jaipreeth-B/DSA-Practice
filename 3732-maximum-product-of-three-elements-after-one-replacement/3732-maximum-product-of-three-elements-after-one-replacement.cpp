class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();

        long long m = 100000LL;
        long long p1 = 1LL * nums[0] * nums[1];
        long long p2 = 1LL * nums[n - 1] * nums[n - 2];
        long long p3 = 1LL * nums[0] * nums[n - 1];

        long long bestPairMag = max({llabs(p1), llabs(p2), llabs(p3)});
        return bestPairMag * m;
        //Complexity
        //Time: O(N log N)
        //Space: O(1)
    }
};