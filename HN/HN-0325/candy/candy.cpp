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
const int N = 1e5 + 5;

int n , m;
int tot;
int sum[N];
PII b[N << 1];
PII tmp ;

inline int calc (int i)
{
    int l = 1 , r = n , ans = 0;
    int now = m - tmp.first * i;
    while (l <= r)
    {
        int mid = l + r >> 1;
        if (sum[mid] <= now) l = mid + 1 , ans = mid;
        else r = mid - 1;
    }
    return ans + i * 2;
}

signed main ()
{
    freopen ("candy.in" , "r" , stdin);
    freopen ("candy.out" , "w" , stdout);
    n = read () , m = read ();
    tmp = {inf , inf};
    fro (i , 1 , n)
    {
        int x = read () , y = read ();
        b[++tot] = {x , 1};
        PII now = {x + y , 2};
        tmp = std :: min (tmp , now);
        // b[++tot] = {x + y , 2};
    }
    std :: sort (b + 1 , b + tot + 1);
    fro (i , 1 , n) sum[i] = sum[i - 1] + b[i].first;
    int res = 0 , w = 0 , now = m;
    chkmax (res , calc (m / tmp.first));
    fro (i , 1 , n)
    {
        w += b[i].first ;
        chkmax (res , calc ((m - w) / tmp.first));
    }
    std :: cout << res ;
    return 0;
}
// !noip@Nov29,2025:dream