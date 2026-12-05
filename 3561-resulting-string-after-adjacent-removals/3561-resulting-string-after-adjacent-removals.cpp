class Solution {
public:
bool isConsecutive(char a, char b) 
    {
        char c1 = min(a, b);
        char c2 = max(a, b);
        return (c1 + 1 == c2) || (c1 == 'a' && c2 == 'z');
    }
    string resultingString(string s) {
        int n = s.length();
        string ans ="";
        for(char ch : s)
        {
            if(!ans.empty() && isConsecutive(ch,ans.back()))
            {
                ans.pop_back();
            }
            else
            {
                ans.push_back(ch);
            }
        }
        return ans;
    }
};