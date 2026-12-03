class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mpp;
        vector<int> ans;
        for(int i = 0 ; i < nums.size() ; i++)
        {
            int cmp = target - nums[i];
            if(mpp.count(cmp))
            {
                return {mpp[target-nums[i]],i};
            }
            mpp[nums[i]] = i;
        }
        return {};
    }
};