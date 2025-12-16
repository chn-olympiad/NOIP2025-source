#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=4e3+5;
int t;
int n,m;
int fa[N],f[N];
vector<int> son[N];
bool s[20][20];
int dfs(int u)
{
	int ans=0;
	for(auto v:son[u])
	{
		ans+=dfs(v);
		for(int i=0;i<=n;i++)
			s[u][i]|=s[v][i];
	}
	s[u][f[u]]=1;
	for(int i=0;i<=n;i++)
		if(!s[u][i])
			return i+ans;
}
int maxn=0;
void query(int now)
{
	if(now>n)
	{
		memset(s,0,sizeof s);
		maxn=max(maxn,dfs(1));
		return;
	}
	for(int i=0;i<n;i++)
	{
		f[now]=i;
		query(now+1);
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		if(m==2)
		{
			for(int i=1;i<=n;i++)
				cin>>fa[i];
			cout<<n+1<<'\n';
			continue;
		}
		else if(n<=7)
		{
			for(int i=1;i<=n;i++)
			{
				cin>>fa[i];
				son[fa[i]].push_back(i);
			}
			query(1);
			cout<<maxn<<'\n';
		}
	}
	return 0;
}