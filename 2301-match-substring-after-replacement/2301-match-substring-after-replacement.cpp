class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        // 1. Declare an unordered_map with char key and unordered_set<char> value named "st"
        unordered_map<char, unordered_set<char>> st;
        
        // 2. Iterate the mappings 2D vector and add the key-value pairs
        for (int i = 0; i < mappings.size(); i++) {
            st[mappings[i][0]].insert(mappings[i][1]);
        }
        
        // Check if original sub is already in s (zero replacements case)
        if (s.find(sub) != string::npos) {
            return true;
        }
        
        int n = s.length();
        int m = sub.length();
        
        // 3. Slide a window of size m across string s
        for (int i = 0; i <= n - m; i++) {
            bool isMatch = true;
            
            for (int j = 0; j < m; j++) {
                // Check if characters already match OR if sub[j] can be mapped to s[i + j]
                if (s[i + j] != sub[j] && st[sub[j]].find(s[i + j]) == st[sub[j]].end()) {
                    isMatch = false;
                    break;
                }
            }
            
            if (isMatch) {
                return true;
            }
        }
        
        // Default: return false after loop completion
        return false;

        //Complexity
        //Time : O(n*m) n= length of the string "s" , m = length of string "sub"
        //Space : O(k) k = length of 2D vector "mappings".
    }
};