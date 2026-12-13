class Solution {
public:
    string replaceDigits(string s) {
        for(int i = 1; i < s.size() ; i+=2)
        {
            //says it will never exceet z after shifts so its safe :eyes:
            s[i] = (s[i-1] + (s[i]-'0'));
        }
        return s;
    }
    //Complexity
    //Time O(n). to be specific n/2;
    //Space O(1)
};