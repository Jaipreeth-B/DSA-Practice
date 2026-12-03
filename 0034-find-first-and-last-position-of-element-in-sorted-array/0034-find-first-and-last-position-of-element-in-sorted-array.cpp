#include <bits/stdc++.h>
using namespace std;

// Fast I/O
#define FASTIO ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr)

// Type Aliases
#define ll long long
#define ull unsigned long long
#define ld long double
#define pii pair<int,int>
#define pll pair<ll,ll>
#define vi vector<int>
#define vll vector<long long>
#define vvi vector<vector<int>>
#define vvll vector<vector<ll>>
#define vc vector<char>
#define vvc vector<vector<char>>
#define vs vector<string>
#define vvs vector<vector<string>>
#define vb vector<bool>
#define vvb vector<vector<bool>>

// Constants
const int MOD = 1e9 + 7;
const int MOD2 = 998244353;
const int INF = 1e9;
const ll LLINF = 1e18;
const ld EPS = 1e-9;
const ld PI = acos(-1.0);

// Utility Macros
#define stf shrink_to_fit
#define pb push_back
#define popb pop_back
#define mp make_pair
#define fi first
#define se second
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(),(x).end()
#define rall(x) (x).rbegin(),(x).rend()
#define el '\n'

// Loop Macros
#define rep(i,a,b) for (auto i=(a); i<(b); i++)
#define rrep(i,a,b) for (auto i=(a); i>=(b); i--)

class Solution {
public:
    int fO(vi &nums , int n , int t)
    {
        int low = 0 , high = n-1 , first = -1;
        while(low <= high)
        {
            int mid = low + (high - low) /2 ;
            if(nums[mid] == t)
            {
                first = mid;
                high = mid - 1;
            }
            else if(nums[mid] < t)
            {
                low = mid + 1;
            }
            else
            {
                high = mid - 1;
            }
            
        }
        return first;
    }
    int lO(vi &nums , int n , int t)
    {
        int low = 0 , high = n-1 , last = -1;
        while(low <= high)
        {
            int mid = low + (high - low) /2 ;
            if(nums[mid] == t)
            {
                last = mid;
                low = mid +1;
            }
            else if(nums[mid] < t)
            {
                low = mid + 1;
            }
            else
            {
                high = mid - 1;;
            }
            
        }
        return last;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();
        int first = fO(nums , n , target);
        if(first == -1) return {-1,-1};
        int last = lO(nums , n , target);
        return {first , last};
    }
};