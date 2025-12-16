#include<bits/stdc++.h>
#define mem(x) memset(x,0,sizeof(0))
using namespace std;
const int N=8005;
int nxt[N],head[N],to[N],tot,vis[N],num[N];
void add(int u,int v)
{
	nxt[tot]=head[u];
	head[u]=tot;
	to[tot++]=v;
}
void dfs(int u)
{
	int cnt=0;
	for(int e=head[u];e;e=nxt[e])
	{
		int v=to[e];
		if(vis[v]) continue;
		num[v]=max(num[v],cnt++);
		vis[v]=1;
		dfs(v);
		num[u]=max(num[v]+1,num[u]);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		mem(nxt),mem(head),mem(to),tot=1,mem(vis),mem(num);
		int n,m,k;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>k;
			add(k,i);
		}
		dfs(1);
		int ans=0;
		for(int i=0;i<n;i++)
		{
			if(!num[i])
				ans++;
			else if(head[i])
				ans+=num[i]+1;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
