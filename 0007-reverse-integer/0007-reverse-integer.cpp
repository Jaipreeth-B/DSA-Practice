class Solution {
public:
    int reverse(int x) {
        int mini = -2147483648; //-2^31
        int maxi = 2147483647; // 2^31 -1
        int res = 0;
        while(x)
        {
            int digit = x % 10;
            x/=10;
            if(res > maxi/10 || (res == maxi/10 && digit >= maxi % 10))
            return 0;
            if(res < mini/10 || (res == mini/10 && digit <= mini % 10))
            return 0;
            res = (res*10)+digit;
        }
        return res;
    }
};
