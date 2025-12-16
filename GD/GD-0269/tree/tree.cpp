#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int N=8005;
int t,n,m,f[N],sz[N],son[N],dp[N],h[N],len[N];
ll ans;
vector<int>a[N];
void dfs(int x)
{
	int mx=0;
	sz[x]=1;
	for(int i=0;i<a[x].size();i++)
	{
		int y=a[x][i];
		if(y!=f[x])
		{
			h[y]=h[x]+1;
			dfs(y);
			sz[x]+=sz[y];
			if(sz[y]>mx)
			{
				mx=sz[y];
				son[x]=y;
			}
		}
	}
}
int dfs2(int x)
{
	if(a[x].size())
	{
		return sz[x]+1;
	}
	else
	{
		return 1;
	}
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>f[i];
			a[f[i]].push_back(i);
		}
		dfs(1);
		ll res=sz[son[1]]+1;
		for(int i=0;i<a[1].size();i++)
		{
			res+=dfs2(a[1][i]);
		}
		cout<<res<<endl;
		for(int i=1;i<=n;i++)
		{
			a[i].clear();
		}
	}
    return 0;
}
