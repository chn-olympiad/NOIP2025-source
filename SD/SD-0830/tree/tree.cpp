#include<bits/stdc++.h>
using namespace std;
int p[1005],chu[1005],head[1005],cnt=0;
long long ans;
bool vis[1005],son[1005];
struct edge
{
	int to,nxt;
}e[1005];
int dfs(int x)
{
	if(!vis[x])return 1;
	for(int i=head[x];i;i=e[i].nxt)
	{
		int v=e[i].to;
		chu[x]+=dfs(v);
	}
	return chu[x];
}
void add_edge(int u,int v)
{
	e[++cnt].to=v;
	e[cnt].nxt=head[u];
	head[u]=cnt;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,n,m;
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		cnt=0;
		ans=0;
		for(int i=1;i<=1005;i++)
		{
			vis[i]=0;
			son[i]=0;
			head[i]=0;
			chu[i]=0;
			e[i].nxt =0;
			e[i].to =0;
			p[i]=0;
		}
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
			vis[p[i]]=1;
			add_edge(p[i],i); 
		}
		dfs(1);
		for(int i=1;i<=n;i++)
		{
			ans+=chu[i];
			if(chu[i]!=0)ans++;
			else if(!son[p[i]])
			{
				ans++;
				son[p[i]]=1;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
