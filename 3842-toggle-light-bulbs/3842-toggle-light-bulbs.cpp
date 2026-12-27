class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(), bulbs.end());
        vector<int> ans;
        
        int i = 0;
        while (i < bulbs.size()) {
            // If it's a pair, they cancel out -> skip both
            if (i + 1 < bulbs.size() && bulbs[i] == bulbs[i + 1]) {
                i += 2;
            } else {
                // Odd one out -> stays on
                ans.push_back(bulbs[i]);
                i += 1;
            }
        }
        return ans;
    }
};