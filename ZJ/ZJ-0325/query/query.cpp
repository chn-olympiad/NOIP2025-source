#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define i128 __int128
#define gt getchar_unlocked
inline int read()
{
    int x = 0,f = 1;
    char ch = gt();
    while(!isdigit(ch))
    {
        if(ch == '-') f = -1;
        ch = gt();
    }
    while(isdigit(ch))
    {
        x = (x<<3)+(x<<1)+(ch^'0');
        ch = gt();
    }
    return x*f;
}
constexpr int maxn = 5e4+10;
constexpr int mod = ULLONG_MAX;
int n;
int a[maxn];
int sum[maxn];
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n = read();
    for(int i = 1;i<=n;++i)
    {
        a[i] = read();
        sum[i] = a[i]+sum[i-1];
    }
    int q = read();
    while(q--)
    {
        int l = read();
        int r = read();
        ull res = 0;
        for(int i = 1;i<=n;++i)
        {
            ull s = 0;
            for(int len = 1;len<=r-l+1;++len)
            {
                for(int j = max(1ll,i-len+1);j<=i;++j)
                {
                    int k = min(j+len-1,n);
                    ull tmp = sum[k]-sum[j-1];
                    s = max(tmp,s);
                }
            }
            s *= i;
            res ^= s;
        }
        printf("%llu\n",res);
    }
    return 0;
}
