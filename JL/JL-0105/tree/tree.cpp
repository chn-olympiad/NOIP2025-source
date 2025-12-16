#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e4;
int leaf[N],fa[N],flag[N],sum[N],cnt=1;
vector<int>e[N];

void total(int u)
{
    sum[u]=1;
    for(int v:e[u])
        total(v),sum[u]+=sum[v];
}

void push_up(int u)
{
    flag[u]+=cnt;
    if(fa[u]) push_up(fa[u]);
}

pair<int,int>dfs(int u,int lhc)
{
    int ans=0,mx=0,num=0;
    for(auto v:e[u])
    {
        if(flag[v]&(~lhc))
        {
            pair<int,int>p=dfs(v,lhc);
            ans+=p.first,mx=max(mx,p.second+1);
        }
        else num+=sum[v];
    }
    mx+=num;
    return {ans+mx+1,mx};
}

signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        cnt=1;
        for(int i=1;i<=n;i++)
        {
            leaf[N]=fa[N]=flag[N]=sum[N]=0;
            e[i].clear();
        }

        for(int i=2;i<=n;i++)
        {
            cin>>fa[i],leaf[fa[i]]=1;
            e[fa[i]].push_back(i);
        }

        total(1);
        for(int i=1;i<=n;i++)
            if(!leaf[i])
                push_up(i),cnt<<=1;

        int ans=0;
        for(int i=1;i<cnt;i++)
            ans=max(ans,dfs(1,i).first);
        cout<<ans<<'\n';
    }
    return 0;
}
