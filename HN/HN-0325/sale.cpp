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
const int N = 5e3 + 5 , Mod = 998244353;

int c , t;
int n , m , res;
int a[N] , b[N << 1] , L[N] , R[N] , cnt[N] , jc[N] , inv[N];
int dp[2][N << 1];

inline int qpow (int x , int n , int res = 1)
{
    for (; n ; x = x * x , n >>= 1)
        if (n & 1) res = res * x % Mod;
    return res;
}
inline int C (int n , int m)
{
    if (m < 0 || m > n) return 0;
    return jc[n] * inv[m] % Mod * inv[n - m] % Mod;
}

inline void add (int& x , int y) { (x += y) >= Mod && (x -= Mod); }

inline void FakeMain ()
{
    n = read () , m = read ();
    fro (i , 1 , n) a[i] = read () , b[i] = i , b[i + n] = i + n;
    fro (i , 0 , m) dp[0][i] = dp[1][i] = 0;
    std :: sort (b + 1 , b + n * 2 + 1 , [] (int x , int y) { 
        int wx = (x > n ? a[x - n] : a[x] * 2);
        int wy = (y > n ? a[y - n] : a[y] * 2);
        // if (x > n) x -= n ; if (y > n) y -= n ;
        return wx ^ wy ? wx > wy : x < y;
    });
    fro (i , 1 , 2 * n) L[i] = n , R[i] = 1;
    fro (i , 1 , 2 * n)
    {
        int x = (b[i] > n ? b[i] - n : b[i]);
        chkmin (L[x] , i) , chkmax (R[x] , i);
    }
    // if (n <= 5)
    // {
    //     dfs (0);
    //     return ;
    // }
    bool sub = 1;
    fro (i , 1 , n) sub &= (a[i] > 500000000);
    if (sub)
    {
        int now = 0 , res = 0;
        std :: sort (a + 1 , a + n + 1 , std :: greater <int> ());
        fro (i , 1 , n)
        {
            fro (j , 1 , i - 1)
                if (a[j] < a[i - 1] * 2)
                    res ++ ;
        }
        std :: cout << res << "\n";
        return ;
    }
    

    int res = 0;
    dp[0][0] = 1;
    fro (i , 1 , n * 2)
    {
        // cerr << (b[i] > n ? b[i] - n : b[i]) << "\n";
        if (i < 2 * n && b[i] <= n)
        {
            // int mini = 2 * n + 1 , cnt = 0 , as = 0;
            // fro (i , 2 , n * 2)
            // {
            //     if (b[i] == b[1] + n) continue;
            //     if (mini <= i) break;
            //     if (b[i] <= n) { cnt++; continue; }
            //     fro (j , i + 1 , n * 2)
            //     {
            //         if (b[j] <= n && a[b[1]] + a[b[j]] < a[b[i] - n])
            //             add (as , qpow (2 , n - cnt - 2)) , cnt++;
            //     }
            //     break;
            // }
            // add (res , as);
        }
        fro (j , 0 , m) dp[i & 1][j] = 0;
        if (b[i] <= n)
        {
            for (int j = 1; j <= m - 2; j++)
                add (dp[i & 1][j] , dp[i - 1 & 1][j - 1]);
        }
        else 
        {
            for (int j = 0; j <= m - 2; j++)
            {
                if (j) add (dp[i & 1][j] , dp[i - 1 & 1][j - 1]);
                add (dp[i & 1][j] , dp[i - 1 & 1][j]);
            }
        }
        add (res , dp[i & 1][m]);
        // fro (j , 0 , m) cerr << dp[i & 1][j] << " "; cerr << "\n";
    }
    // fro (i , 0 , m) add (res , dp[n * 2 & 1][i]);
    
    std :: cout << qpow (2 , n) << "\n";
    // add (res , Mod - qpow (2 , n));
    // std :: cout << Mod - res << "\n";
}

signed main ()
{
    freopen ("sale.in" , "r" , stdin);
    freopen ("sale.out" , "w" , stdout);
    c = read () , t = read ();
    inv[0] = 1 , jc[0] = 1;
    fro (i , 1 , 5000) jc[i] = jc[i - 1] * i % Mod;
    inv[5000] = qpow (jc[5000] , Mod - 2);
    for (int i = 5000 - 1; i ; i--) inv[i] = inv[i + 1] * (i + 1) % Mod;
    while (t--) FakeMain ();
    return 0;
}
// !noip@Nov29,2025:dream