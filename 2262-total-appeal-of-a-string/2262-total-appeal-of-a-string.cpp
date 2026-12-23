class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        long long total = 0;
        int ls[26];
        fill(ls, ls + 26, -1);
        for(int i = 0 ; i < n ; i++)
        {
            int ch = s[i] - 'a';
            total += 1LL*(i - ls[ch])*(n-i);
            ls[ch] = i;
        }
        return total;
    }
    //Complexity
    //Time : O(n)
    //Space : O(d) d = no. of distinct elements i... max... O(26) ... so constant.
};