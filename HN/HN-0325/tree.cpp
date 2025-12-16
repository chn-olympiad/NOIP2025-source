#include <bits/stdc++.h>
#define int long long
#define fro(i,a,b) for (int i = a; i <= b; i++)
#define PII std::pair<long long,long long>
using namespace std;
inline void chkmax (int& x , int y) { (x < y) && (x = y); }
inline void chkmin (int& x , int y) { (x > y) && (x = y); }
const int inf = 1e18;

namespace Read 
{
    char buf[1 << 22] , *p1 = buf , *p2 = buf;
    #define GetChar ((p1 == p2 && (p2 = (p1 = buf) + fread (buf , 1 , 1 << 21 , stdin)) \
     , p1 == p2) ? EOF : *p1++)
    inline int read ()
    {
        int x = 0 , f = 1 ; char ch = GetChar ;
        while (!isdigit (ch)) { if (ch == '-') f = -f; ch = GetChar; }
        while (isdigit (ch)) { x = (x * 10 ) + ch - '0'; ch = GetChar; }
        return x * f;
    }
};
using Read :: read ;
const int N = 8000 + 5 , Mod = 998244353;

int c , t;
int n , m , res;
int dp[N];
bitset <N> s[N];
std :: vector <int> e[N];

inline void add (int& x , int y) { (x += y) >= Mod && (x -= Mod); }
inline void dfs (int u)
{
    int res = n ;
    if (!e[u].size ()) res = -1 ;
    for (auto v : e[u])
    {
        dfs (v);
        chkmin (res , dp[v]);
    }
    dp[u] = res + 1;
}

inline void FakeMain ()
{
    n = read () , m = read ();
    fro (i , 2 , n)
    {
        int x = read ();
        e[x].push_back (i);
    }
    dfs (1);
    int res = 0;
    fro (i , 1 , n) res += dp[i] + 1;
    std :: cout << res << "\n";
    fro (i , 1 , n) dp[i] = 0 , e[i].clear ();;
}

signed main ()
{
    freopen ("tree.in" , "r" , stdin);
    freopen ("tree.out" , "w" , stdout);
    t = read ();
    while (t--) FakeMain ();
    return 0;
}
// !noip@Nov29,2025:dream