#include <bits/stdc++.h>
using namespace std;
#define int long long 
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
constexpr int maxn = 8e3+10;
int n,m;
typedef struct edge
{
    int to,nxt;
}edge;
edge edges[maxn];
int heads[maxn],enums;
void add(int u,int v)
{
    edges[++enums] = {v,heads[u]};
    heads[u] = enums;
}
int ans;
void vl()
{
    
}
void solve()
{
    ans = 0;
    enums = 1;
    memset(heads,0,sizeof heads);
    n = read();
    m = read();
    for(int i = 2;i<=n;++i)
    {
        int p = read();
        add(p,i);
    }
    if(m == n-1)
    {
        ans = (n+1)*n/2;
    }
    else if(m == 2)
    {
        ans = n+2;
    }
    else
    {
        vl();
    }
    printf("%lld\n",ans);
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t = read();
    while(t--)
    {
        solve();
    }
    return 0;
}
