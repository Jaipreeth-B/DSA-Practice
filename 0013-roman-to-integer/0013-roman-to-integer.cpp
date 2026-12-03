class Solution {
public:
    int romanToInt(string s) {
        int n = s.size();
        unordered_map<char,int> mpp;
        mpp.insert({'I' , 1});
        mpp.insert({'V' , 5});
        mpp.insert({'X' , 10});
        mpp.insert({'L' , 50});
        mpp.insert({'C' , 100});
        mpp.insert({'D' , 500});
        mpp.insert({'M' , 1000});
        int ans = 0;
        int i = 0;
        for(i = 0 ; i < n-1 ; i++)
        {
            char ch = s[i] , nxt = s[i+1];
            if(mpp[ch] < mpp[nxt])
            {
                ans += mpp[nxt]-mpp[ch];
                i++;
            }
            else
            {
                ans+=mpp[ch];
            }
        }
        if(i < n)
        ans+=mpp[s[n-1]];
        return ans;
    }
};