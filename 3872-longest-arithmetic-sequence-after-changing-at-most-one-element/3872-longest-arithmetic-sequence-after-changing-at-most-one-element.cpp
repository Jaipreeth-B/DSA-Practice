class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> L(n, 2), R(n, 2);
        L[0] = R[n - 1] = 1;

        int maxRun = 2;
        for (int i = 2; i < n; ++i) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                L[i] = L[i - 1] + 1;
                maxRun = max(maxRun, L[i]);
            }
        }
        for (int i = n - 3; i >= 0; --i) {
            if (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                R[i] = R[i + 1] + 1;
            }
        }

        int ans = min(n, maxRun + 1);
        for (int i = 1; i < n - 1; ++i) {
            int gap = nums[i + 1] - nums[i - 1];
            if (gap & 1) continue;
            int d = gap / 2;

            int leftLen  = (i >= 2 && nums[i - 1] - nums[i - 2] == d) ? L[i - 1] : 1;
            int rightLen = (i + 2 < n && nums[i + 2] - nums[i + 1] == d) ? R[i + 1] : 1;
            ans = max(ans, leftLen + 1 + rightLen);
        }
        return ans;
    }
    //Complexity
    //Time : O(n) , to be precise 3 passes, 3n.
    //Space : O(n) , precise 2n.
};