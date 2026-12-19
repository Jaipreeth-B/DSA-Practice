class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string pref = "";
        for (const string& word : words) {
            pref += word;
            if (pref == s) return true;
            if (pref.length() > s.length()) return false;
        }
        return false;
    }
    //Complexity
    //Time : O(n+m) n = len of s, m = len of words in array "words"
    //Space O(1)
};