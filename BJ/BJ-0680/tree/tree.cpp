#include<bits/stdc++.h>
namespace wsz_sp
{
    using namespace std;
    #define F(i,x,y) for(i=x;i<=y;i++)
    #define rF(i,x,y) for(i=x;i>=y;i--)
    //#define int long long
    #define endl '\n'
    void cout_better()
    {
        ios::sync_with_stdio(0);
        cin.tie(0),cout.tie(0);
        return;
    }
}
using namespace wsz_sp;
int n,m,a[4005],ans;
bool f[4005];
vector<int> v[4005];
void dfs3(int x)
{
    f[a[x]]=1;
    for(auto son:v[x]) dfs3(son);
    return;
}
void dfs4(int x)
{
    f[a[x]]=0;
    for(auto son:v[x]) dfs4(son);
    return;
}
int dfs2(int x)
{
    dfs3(x);
    int i;
    F(i,0,n-1) 
    {
        if(!f[i]) 
        {
            dfs4(x);
            return i;
        }
    }
}
void dfs(int x)
{
    int i,res=0;
    if(x<=n)
    {
        F(i,0,n-1) 
        {
            a[x]=i;
            dfs(x+1);
        }
    }
    else 
    {
        F(i,1,n) res+=dfs2(i);
        ans=max(ans,res);
    }
    return;
}
void solve()
{
    cin>>n>>m;
    int i;
    F(i,1,n) v[i].clear();
    ans=0;
    F(i,2,n) 
    {
        int p;
        cin>>p;
        v[p].push_back(i);
    }
    if(n<=7) dfs(1);
    else
    {
        int i,maxx=0;
        F(i,2,n)
        {
            if(v[i].size()==0) continue;
            int j;
            F(j,0,v[i].size()-1) a[v[i][j]]=j;
            ans=ans+2+v[i].size(),maxx=max(maxx,(int)v[i].size());
        }
        for(auto son:v[1]) if(v[son].size()==0) ans++;
        ans=ans+maxx+2;
    }
    cout<<ans<<'\n';
    return;
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cout_better();
    int T=1;
    cin>>T;
    while(T--) solve();
}