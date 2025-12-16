#include <iostream>
const int N=8005;
int n,m,p[N],a[N],ans,ex[N],mx[N];
std::basic_string<int> g[N];
void dfs1(int x)
{
    int tmp[30];
    for(int i=0;i<=n+1;i++) tmp[i]=ex[i];
    ex[a[x]]++;
    for(int v:g[x]) dfs1(v);
    mx[x]=0;
    while(ex[mx[x]]-tmp[mx[x]]) mx[x]++;
}
void check()
{
    int sum=0;
    for(int i=0;i<=n+1;i++) ex[i]=0;
    dfs1(1);
    for(int i=1;i<=n;i++) sum+=mx[i];
    ans=std::max(ans,sum);
}
void dfs(int x)
{
    if(x>n) return check();
    for(int i=0;i<=n+1;i++) a[x]=i,dfs(x+1);
}
void solve()
{
    ans=0;
    std::cin>>n>>m;
    for(int i=2;i<=n;i++) std::cin>>p[i],g[p[i]]+=i;
    dfs(1);
    std::cout<<ans<<'\n';
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    std::cin.tie(0)->sync_with_stdio(0);
    int T;
    std::cin>>T;
    while(T--) solve();
}