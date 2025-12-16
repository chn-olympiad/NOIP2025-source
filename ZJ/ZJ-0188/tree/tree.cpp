#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8010;
int n,m,f[N];
vector<int>e[N];
int dfs(int u)
{
	int mx=-1;
	for(int v:e[u])mx=max(mx,dfs(v));
	f[u]=mx+2;
	return mx+1;
}
void sol()
{
	cin>>n>>m;
	memset(f,0,sizeof(f));
	for(int i=1;i<=n;i++)e[i].clear();
	for(int i=2;i<=n;i++)
	{
		int fa;
		cin>>fa;
		e[fa].push_back(i);
	}
	dfs(1);
	ll ans=0;
	for(int i=1;i<=n;i++)ans+=f[i];
	cout<<ans<<'\n';
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--)sol();
}
