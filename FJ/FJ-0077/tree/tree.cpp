#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define N 10
using namespace std;
inline void chkmax(int &x,int y){x=x<y?y:x;}
int n,ans,sum,_,a[N];
bitset<N> s[N];
vector<int> G[N];
void Dfs(int u)
{
    s[u].reset(),s[u].set(a[u]);
    for(int v:G[u])
        Dfs(v),s[u]|=s[v];
    int mex=0;
    while(s[u][mex])mex++;
    sum+=mex;
}
void dfs(int now)
{
    if(now>n)
    {
        sum=0,Dfs(1),ans=max(ans,sum);
        return;
    }
    for(int i=0;i<n;i++)
        a[now]=i,dfs(now+1);
}
void solve()
{
    scanf("%lld%lld",&n,&_),ans=0;
    for(int i=1;i<=n;i++)G[i].clear();
    for(int i=2,x;i<=n;i++)
        scanf("%lld",&x),G[x].push_back(i);
    dfs(1);
    printf("%lld\n",ans);
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T; scanf("%lld",&T);
    while(T--)solve();
    return 0;
}
