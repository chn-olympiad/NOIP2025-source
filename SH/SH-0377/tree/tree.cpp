#include<bits/stdc++.h>
using namespace std;
#define N 8005
int n,m,dep[N],mex[N][805],siz[N];
vector<int> son[N];
void dfs(int u)
{
	siz[u]=1;
	for(int v:son[u])
	{
		dep[v]=dep[u]+1;
		dfs(v);
		siz[u]+=siz[v];
	}
	for(int i=0;i<=dep[u];++i)
	{
		int s=0,mx=0;
		for(int v:son[u]) s+=max(siz[v]*(i+1),mex[v][0]),mx=max(mx,mex[v][i+1]-max(siz[v]*(i+1),mex[v][0]));
		mex[u][i]=s+mx+i+1;
	}
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		int p;
		for(int i=2;i<=n;++i)
		{
			cin>>p;
			son[p].push_back(i);
		}
		dfs(1);
//		for(int i=1;i<=n;++i)
//		{
//			for(int j=0;j<=dep[i];++j) cout<<mex[i][j]<<' ';
//			cout<<'\n';
//		}
		cout<<mex[1][0]<<'\n';
		for(int i=1;i<=n;++i) son[i].clear();
	}
	cout.flush();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
