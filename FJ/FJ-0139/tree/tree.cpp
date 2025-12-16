#include<bits/stdc++.h>
using namespace std;
#define maxn 100000
#define ll long long
#define frp freopen
#define fio(in,out) frp(in,"r",stdin),frp(out,"w",stdout)
void bug(){cout<<endl;}
template<typename T,typename ... Ts>
void bug(T x,Ts ... y){cout<<x<<" ",bug(y...);}
template<typename T=int>
T read(){
    T res=0,f=1;char c;
    for(;(c=getchar())<'0'||c>'9';c=='-'?f=-f:0);
    while(c>='0'&&c<='9')res=(res<<3)+(res<<1)+c-'0',c=getchar();
    return res*f;
}
int n,m,a[maxn];
vector<int>g[maxn];
bool vis[maxn];
ll ans,nw;
time_t S,T;
void cal(int u)
{
    vis[a[u]]=1;
    for(int v:g[u])cal(v);
}
void dfs(int u)
{
    for(int i=0;i<n;++i)vis[i]=0;
    cal(u);
    int i;
    for(i=0;i<=n;++i)if(!vis[i])break;
    nw+=i;
    for(int v:g[u])dfs(v);
}
time_t cal(){
    T=clock();
    return (T-S)/CLOCKS_PER_SEC;
}
void solve(int x)
{
    if(cal()>1.7)return;
    if(x>n)
    {
        nw=0;
        dfs(1);
        ans=max(ans,nw);
        return;
    }
    int i;
    for(i=0;i<n;++i)a[x]=i,solve(x+1);
}
int main(){
    fio("tree.in","tree.out");
    S=clock();
    int i,T=read();
    while(T--)
    {
        n=read(),m=read();ans=0;
        for(i=1;i<=n;++i)g[i].clear();
        for(i=2;i<=n;++i)g[read()].push_back(i);
        solve(1);
        printf("%lld\n",ans);
    }
    return 0;
}