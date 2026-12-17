
/*
NOTE
PURELY FOR TESTING PURPOSE
*/

#pragma GCC optimize("O3,unroll-loops")
#if defined(__GNUC__) && defined(__x86_64__)
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")
#endif

static const int _fast_io = []() noexcept {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    return 0;
}();

class Solution {
public:
    [[gnu::hot]] int longestArithmetic(vector<int>& nums) noexcept {
        const int n = static_cast<int>(nums.size());
        const int* __restrict__ a = nums.data();

        int ans = 3; // n >= 4 guarantees at least length 3 after 1 change
        int s = 0;

        while (s < n - 1) {
            const int d = a[s + 1] - a[s];
            const int d2 = d + d;
            int e = s + 1;

            // Scan current maximal arithmetic run [s..e]
            while (e + 1 < n && a[e + 1] - a[e] == d) {
                ++e;
            }

            const int len = e - s + 1;

            // 1) Extend run by 1 at either end (or full array)
            const int ext1 = (len < n) ? (len + 1) : n;
            if (ext1 > ans) ans = ext1;

            // 2) Bridge 1 element to the left of s (handles length-1 left anchor)
            if (s >= 2 && a[s] - a[s - 2] == d2) {
                if (len + 2 > ans) ans = len + 2;
            }

            // 3) Bridge 1 element to the right of e and merge any matching run
            if (e + 2 < n && a[e + 2] - a[e] == d2) {
                int k = e + 2;
                while (k + 1 < n && a[k + 1] - a[k] == d) {
                    ++k;
                }
                const int merged = k - s + 1;
                if (merged > ans) ans = merged;
            }

            if (__builtin_expect(ans == n, 0)) return n;
            s = e;
        }

        return ans;
    }
};