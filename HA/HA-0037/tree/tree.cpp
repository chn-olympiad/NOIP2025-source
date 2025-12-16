#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,m;
int fa[100010];
vector<int> son[100010];
bool a[100010];
int f[100010];
void dfs2(int v)
{a[f[v]]=1;
	for(int u:son[v])
	{
		
		dfs2(u);
	}
}
int ans=0;
void dfs(int v)
{
	if(v==n+1)
	{
		int sum=0;
		for(int i=1;i<=n;i++)
		{
			memset(a,0,sizeof a);
			dfs2(i);
			for(int j=0;j<=n;j++)
			{
				if(!a[j])
				{
					sum+=j;
					break;
				}
			}
		}
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=n;i++)
	{
		f[v]=i;
		dfs(v+1);
	}
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	//freopen("tree.in","r",stdin);
	//freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];son[fa[i]].push_back(i);
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}

