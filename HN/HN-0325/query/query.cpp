#include <bits/stdc++.h>
#define fro(i,a,b) for (int i = a; i <= b; i++)
#define PII std::pair<int,int>
using namespace std;
bool bg;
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
const int N = 5e4 + 5;

using i64 = unsigned long long;
using i63 = long long;
inline void chkmax (int& x , int y) { (x < y) && (x = y); }
inline void chkmin (int& x , int y) { (x > y) && (x = y); }
inline void chkmax (i63& x , i63 y) { (x < y) && (x = y); }
inline void chkmin (i63& x , i63 y) { (x > y) && (x = y); }

int n , m;
short _[N * 1024];
short tot[N] , *t[N];
int a[N] , cnt[N] , p[N] , fa[N];
i63 sum[N] , b[N] , c[N] , ans[1025][N - 3];
struct Q { int l , r; } q[1025];

inline int Find (int x) { return x == fa[x] ? x : fa[x] = Find (fa[x]); }

bool ed;
signed main ()
{
    freopen ("query.in" , "r" , stdin);
    freopen ("query.out" , "w" , stdout);
    n = read ();
    fro (i , 1 , n) a[i] = read () , sum[i] = sum[i - 1] + a[i];
    m = read ();
    fro (i , 1 , m)
    {
        q[i].l = read () , q[i].r = read ();
        fro (j , q[i].l , q[i].r) cnt[j]++;
        fro (j , 1 , n) ans[i][j] = -1e18;
    }
    int now = 0;
    fro (i , 1 , n) t[i] = _ + now , now += cnt[i];
    fro (i , 1 , m) fro (j , q[i].l , q[i].r) t[j][tot[j]++] = i;
    fro (len , 1 , n)
    {
        if (tot[len] == 0) continue;
        int m = 0;
        for (int i = 1; i + len - 1 <= n; i++)
            b[i] = sum[i + len - 1] - sum[i - 1] , p[i] = i , m = i;
        fro (i , 1 , n) fa[i] = i , c[i] = 0; fa[n + 1] = n + 1;
        std :: sort (p + 1 , p + m + 1 , [] (int x , int y) { return b[x] > b[y]; });
        for (int i = 1; i <= m; i++)
        {
            int x = p[i];
            for (int j = Find (x); j <= x + len - 1; j = Find (j))
                c[j] = b[x] , fa[j] = Find (j + 1);
        }
        // cerr << len << " " << tot[len] << "\n";
        // fro (i , 1 , n) cerr << c[i] << " "; cerr << "\n";
        for (int i = 0; i < tot[len]; i++)
            fro (j , 1 , n)
                chkmax (ans[t[len][i]][j] , c[j]);
    }
    fro (i , 1 , m)
    {
        i64 res = 0;
        fro (j , 1 , n) res = res ^ (i64) j * ans[i][j];
        std :: cout << res << "\n";
    }
    
    cerr << "\nM: " << std :: fabs (&bg - &ed) / 1024. / 1024. << " Mib\n";
    return 0;
}
// !noip@Nov29,2025:dream