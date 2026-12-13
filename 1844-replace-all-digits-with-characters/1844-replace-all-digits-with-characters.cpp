class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for(int i = 1; i < n ; i+=2)
        {
            //says it will never exceet z after shifts so its safe :eyes:
            char ch = (s[i-1]);
            int shift = (s[i] - '0');
            s[i] = (ch+shift);
        }
        return s;
    }
    //Complexity
    //Time O(n). to be specific n/2;
    //Space O(1)
};