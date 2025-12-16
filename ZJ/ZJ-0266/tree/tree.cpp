#include<bits/stdc++.h>
using namespace std;
int n,m;
int fa[8005];
vector<int>son[8005];
int sz[8005];
/*
dp[x][i][j] means in rt==x,j point is unuse,max value 
*/
int inf=0x3f3f3f3f;
int ans=0;
void dfs(int x,int fa)
{
	sz[x]=1;
	if(son[x].size()==0)
	{
		ans++;
		return;
	}
	int res=0;
	for(int i=0;i<son[x].size();i++)
	{
		int v=son[x][i];
		if(v==fa)continue;
		dfs(v,x);
		sz[x]+=sz[v];
		res=max(res,sz[v]);
	}
	ans+=res+1;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int t;
	cin>>t;
	while(t--)
	{
		ans=0;
		int i,j,k;
		cin>>n>>m;
		for(i=1;i<=n;i++)son[i].clear();
		for(i=2;i<=n;i++)
		{
			cin>>fa[i];
			son[fa[i]].push_back(i);
		}
		dfs(1,0);
		cout<<ans<<"\n";
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/