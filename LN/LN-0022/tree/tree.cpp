#include<bits/stdc++.h>
#define Std_Maker lhm
#define ll long long
using namespace std;
const int N=2e4+1;
vector<ll> e[N];
ll t,n,m,p[N],d[N],vis[N],f[N],cnt,ans;
set<ll> ulf,fa,op;
multiset<ll> ulf2;
void dfs(ll x)
{
    vis[x]=1;
    for(auto y:e[x])
    {
        if(!vis[y]) dfs(y);
    }
    d[++cnt]=x;
    return;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>t;
    while(t--)
    {
        cnt=0,ans=0;
        ulf.clear(),fa.clear(),op.clear(),ulf2.clear();
        memset(d,0,sizeof(d));
        memset(vis,0,sizeof(vis));
        memset(f,0,sizeof(f));
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            cin>>p[i];
            e[i].push_back(p[i]);
            e[p[i]].push_back(i);
            ulf.insert(p[i]);
            ulf2.insert(p[i]);
        }
        dfs(1);
        for(int i=2;i<=n;i++)
        {
            if(ulf.find(i)==ulf.end()) fa.insert(p[i]);
        }
        ans+=fa.size();
        for(int i=1;i<=n;i++)
        {
            if(ulf.find(d[i])==ulf.end()) continue;
            f[d[i]]=ulf2.count(d[i]);
        }
        for(int i=1;i<=n;i++)
        {
            if(ulf.find(d[i])==ulf.end()) continue;
            for(auto j:op)
            {
                if(p[j]==d[i]) f[d[i]]=max(f[d[i]],f[j]+1);
            }
            op.insert(d[i]);
        }
        for(int i=1;i<=n;i++)
        {
            if(ulf.find(d[i])==ulf.end()) continue;
            ans+=(f[d[i]]+1);
        }
        cout<<ans<<endl;
    }
    return 0;
}
