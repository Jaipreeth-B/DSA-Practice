class Solution {
public:
    int bulbSwitch(int n) {
        if(n == 0) return 0;
        long long low = 1, high = n, cnt = 0;
    
    while (low <= high) {
        long long mid = low + (high - low) / 2;
        if (mid <= n / mid) {
            cnt = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return cnt;
    }
    //Complexity
    //Time : O(log n)
    //Space : O(1)
};