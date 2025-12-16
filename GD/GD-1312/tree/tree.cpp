#include<bits/stdc++.h>
#include<set>
#define ll long long
using namespace std;
const int N=1e6+114;
const int inf=0x3f3f3f3f;
int t;
int n,m,fa[N];
ll sum=0,num[N];
ll maxx[N],minn[N],cnt,ans;
vector<int> v[N];
vector<int> s[N];
int vis[N];
void go(int now)
{
	if(v[now].size()==0)
	{
		if(num[now]==0)cnt++;
		int i=now;
		s[fa[i]].push_back(num[i]);
	}
	for(int i=0;i<v[now].size();i++)
	{
		int u=v[now][i];
		s[fa[i]].push_back(num[i]);
		if(vis[u]==0)
		{
			vis[u]=1;
			go(u);
			
		}
	}
	sort(s[now].begin(),s[now].end());
	for(int i=0;i<s[now].size();i++)
	{
		s[fa[now]].push_back(s[now][i]);
	}
	for(int i=1;i<s[now].size();i++)
	{
		if(s[now][i-1]!=s[now][i] and s[now][i-1]+1!=s[now][i])
		{
			cnt+=s[now][i-1]+1;
			break;
		}
	}
}
void dfs(int now)
{
	if(now==n+1)
	{
		for(int i=0;i<=n;i++)s[i].clear();
		memset(vis,0,sizeof maxx);
		cnt=0;
		go(1);
		return;
	}
	for(int i=0;i<n;i++)
	{
		num[now]=i;
		dfs(now+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	scanf("%d",&t);
	while(t--)
	{
		sum=0;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&fa[i]);
			v[fa[i]].push_back(i);
		}
		dfs(1);
		printf("%lld\n",ans);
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
