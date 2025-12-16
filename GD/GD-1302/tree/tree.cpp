#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define ref(i,a,b) for(int i=a;i>=b;--i)
#define rek(i,a,b) for(int i=a;i<b;++i)
using namespace std;
int T,n,m,ans;
int f[8005];
int a[8005];
set<int> S[8005];
vector<int> G[8005];
void build(int u)
{
    S[u].insert(a[u]);
    for(auto v:G[u]) 
    {
        build(v);
        for(auto s:S[v]) S[u].insert(s);
    }
}
int mex(int x)
{
    int pre=-1;
    for(auto v:S[x])
    {
        if(v!=pre+1) break;
        pre=v;
    }
    return pre+1;
}
void dfs(int x)
{
    // cout<<x<<" ";
    if(x>n)
    {
        int res=0;
        rep(i,1,n) S[i].clear();
        build(1);
        rep(i,1,n) res+=mex(i);
        ans=max(ans,res);
        // cout<<ans<<"\n";
        return;
    }
    rek(i,0,n) a[x]=i,dfs(x+1);
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0);
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        rep(i,1,n) G[i].clear();
        rep(i,2,n) cin>>f[i],G[f[i]].push_back(i);
        dfs(1),cout<<ans<<"\n";
    }
    return 0;
}//0~8pts