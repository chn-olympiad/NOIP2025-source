#include<bits/stdc++.h>
using ll=long long;
using namespace std;
const int N=8050,mod=998244353;
int n,m;
vector<int>g[N];
int k[N],d[N];
bool vis[N];
ll sz[N];
ll ans;
void dfs(int u)
{
    sz[u]=1;
    ll res=0;
    for(auto v:g[u])
    {
		dfs(v);
        sz[u]=max(sz[u],sz[v]+1);
        res=max(res,sz[v]);
	}
	if(sz[u]==1)ans++;
    else ans+=res+2;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int T;
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        d[1]=0;
        for(int i=2;i<=n;i++)
        {
            int x;
            cin>>x;
            g[x].push_back(i);
            d[i]=d[x]+1;
        }
        ans=0;
        if(m==2)
        {
            ll res=0;
            for(int i=2;i<=n;i++)
            {
                if(g[i].size())
                {
					ll k=g[i].size();
					ans+=k+2;
					res=max(res,k);
				}
				else if(d[i]==1)ans++;
            }
            cout<<ans+res+2<<"\n";
        }
        else 
        {
			dfs(1);
			cout<<ans<<"\n";
		}
        for(int i=1;i<=n;i++)g[i].clear();
    }
    return 0;
}
