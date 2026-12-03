#include <bits/stdc++.h>
using namespace std;

// Fast I/O
#define FASTIO ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0);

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

// Constants
const int MOD = 1e9 + 7;
const int MOD2 = 998244353;
const int INF = 1e9;
const ll LLINF = 1e18;
const ld EPS = 1e-9;
const ld PI = acos(-1.0);

// Utility Macros
#define stf shrink_to_fit // v.stf()
#define pb push_back
#define mp make_pair
#define fi first
#define se second
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(),(x).end()
#define rall(x) (x).rbegin(),(x).rend()
#define el '\n'

// Loop Macros
#define rep(i,a,b) for (int i=(a); i<(b); i++)
#define rrep(i,a,b) for (int i=(a); i>=(b); i--)
#define loop(i,n) rep(i,0,n)
#define rloop(i,n) rrep(i,(n)-1,0)

class Solution {
public:
    bool isValid(vvc &board , int row , int col , char c)
    {
        for(int i = 0 ; i < 9 ; i++)
        {
            if(board[row][i] == c) return false;//check row
            if(board[i][col] == c) return false; // check col
            if(board[(row/3)*3 + i/3][(col/3)*3+ (i % 3)] == c)return false;
        }
        return true;
    }
    bool solve(vvc &board)
    {
        loop(i,board.size())
        {
            loop(j,board[0].size()) // both size same 9 :v
            {
                if(board[i][j] == '.')
                {
                    for(char c = '1' ; c <= '9' ; c++)
                    {
                        if(isValid(board,i,j,c))
                        {
                            board[i][j] = c;
                            if(solve(board) == true)
                            {
                                return true;
                            }
                            else
                            {
                                board[i][j] = '.';
                            }
                        }
                    }
                    return false;
                }
            }
        }
        return true;
    }
    void solveSudoku(vector<vector<char>>& board) {
        solve(board);
    }
};