#include<bits/stdc++.h>
const int N=405;
#define int long long
using namespace std;
int T;
int n,m;
vector<int>e[N];
int d[N],sum,ans;
bitset<100>bs[N];
void dfs2(int x)
{
    bs[x][d[x]]=1;
    for(auto y:e[x])
    {
        dfs2(y);
        bs[x]|=bs[y];
    }
    for(int i=0;i<=n;i++)
    {
        if(bs[x][i]==0)
        {
            sum+=i;
            break;
        }
    }
}
void dfs(int x)
{
    if(x==n+1)
    {
        sum=0;
        for(int i=0;i<=n;i++)
        bs[i].reset();
        dfs2(1);
        ans=max(ans,sum);
        return;
    }
    for(int i=0;i<n;i++)
    d[x]=i,dfs(x+1);
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=0;i<=n;i++)
        e[i].clear();
        for(int i=2;i<=n;i++)
        {
            int p;
            cin>>p;
            e[p].push_back(i);
        }
        dfs(1);
        cout<<ans<<'\n';
    }
}