class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size();
        int n = t.size();
        
        if (m > n) return false;
        
        // pref[i] = earliest index in t matching s[i] (or n if impossible)
        vector<int> pref(m, n);
        int j = 0;
        for (int i = 0; i < m; ++i) {
            while (j < n && t[j] != s[i]) {
                ++j;
            }
            if (j < n) {
                pref[i] = j;
                ++j;
            } else {
                break;
            }
        }
        
        // Already a subsequence with 0 replacements
        if (pref[m - 1] < n) return true;
        
        // suff[i] = latest index in t matching s[i] (or -1 if impossible)
        vector<int> suff(m, -1);
        j = n - 1;
        for (int i = m - 1; i >= 0; --i) {
            while (j >= 0 && t[j] != s[i]) {
                --j;
            }
            if (j >= 0) {
                suff[i] = j;
                --j;
            } else {
                break;
            }
        }
        
        // Try replacing s[i] for each i from 0 to m - 1
        for (int i = 0; i < m; ++i) {
            int leftBound = (i == 0) ? -1 : pref[i - 1];
            int rightBound = (i == m - 1) ? n : suff[i + 1];
            
            // Both prefix and suffix must be valid, with >= 1 index between them in t
            if (leftBound < n && rightBound >= 0 && leftBound + 1 < rightBound) {
                return true;
            }
        }
        
        return false;
    }
};