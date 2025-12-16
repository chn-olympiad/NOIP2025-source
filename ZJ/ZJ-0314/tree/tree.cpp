#include<bits/stdc++.h>
using namespace std;
const int N=8001;
int T;
int n,m;
int p[N];
vector<int> e[N];
int d[N];
int siz[N];
void init(int u)
{
	siz[u]=1;
	for(int i=0;i<e[u].size();i++)
	{
		int v=e[u][i];
		init(v);
		siz[u]+=siz[v];
	}
}
void dfs1(int u)
{
	int maxn=0;
	for(int i=0;i<e[u].size();i++){
		int v=e[u][i];
		dfs1(v);
		maxn=max(maxn,siz[v]);
	}
	d[u]=maxn;
}
int ans=0;

void dfs2(int u)
{
	ans=ans+d[u]+1;
	for(int i=0;i<e[u].size();i++)
	{
		int v=e[u][i];
		dfs2(v);
		
	}
	
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		ans=0;
		memset(d,0,sizeof d);
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=2;i<=n;i++){
			cin>>p[i];
			e[p[i]].push_back(i);
		}
		
		init(1);
		dfs1(1);
		dfs2(1);
		cout<<ans<<endl;
	}
	return 0;
}


