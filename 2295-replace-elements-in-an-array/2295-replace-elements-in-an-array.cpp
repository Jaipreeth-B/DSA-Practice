class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        // Values are up to 1e6 -> uses ~4 MB of memory
        vector<int> pos(1000001, -1);
        
        for (int i = 0; i < nums.size(); ++i) {
            pos[nums[i]] = i;
        }
        
        for (const auto& op : operations) {
            int oldVal = op[0], newVal = op[1];
            int idx = pos[oldVal];
            
            nums[idx] = newVal;
            pos[newVal] = idx;
            pos[oldVal] = -1;
        }
        
        return nums;
    }
    //hashing solution
    //Complexity
    //Time : O(n+m) n to populate position vector(using as hash) m = no. of operations.
    //Space: O(n)
};