#include <bits/stdc++.h>
#define ll long long
#define pb push_back
using namespace std;
const int N=5005;
const ll INF=1e16;
int p[N];
vector<vector<int>> G(N);
int sz[N];
void dfs(int u)
{
	sz[u]=1;
	for(auto v:G[u]){
		dfs(v);
		sz[u]+=sz[v];
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(nullptr);
	ios::sync_with_stdio(false);
	
	int T;cin>>T;
	while(T--)
	{
		int n,m;cin>>n>>m;
		for(int i=1;i<=n;i++) G[i].clear();
		for(int i=2;i<=n;i++) {cin>>p[i];G[p[i]].pb(i);}
		dfs(1);
		if(m==2){
			int maxn=0,ans=0;
			for(auto v:G[1]) {
				maxn=max(maxn,sz[v]);
				if(sz[v]==1) ans++;
				else ans+=sz[v]+1;
			}
			cout<<ans+maxn+1<<'\n';
			continue;
		}
	}
}
