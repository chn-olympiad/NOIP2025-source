#include<bits/stdc++.h>
using namespace std;
int n,m,head[8003],tot,val[20],vis[20][20],ans,ans1,jia[20];
struct node{
	int to,nxt;
}e[8008];
void add(int u,int v)
{
	e[++tot].to=v;
	e[tot].nxt=head[u];
	head[u]=tot; 
}
void dfs(int x,int fa)
{
	vis[x][jia[x]]=1;
	for(int i=head[x];i;i=e[i].nxt)
	{
		int y=e[i].to;
		dfs(y,x);
		for(int j=val[x];j<=n;j++)
		{
			vis[x][j]=(vis[x][j]|vis[y][j]);
		}
		while(vis[x][val[x]]) val[x]++;
	}
	while(vis[x][val[x]]) val[x]++;
	ans1+=val[x];
}
void solve(int x)
{
	if(x>n){
		ans1=0;
		memset(val,0,sizeof val);
		memset(vis,0,sizeof vis);
		dfs(1,0);
		ans=max(ans,ans1);
		return ;
	}
	for(int i=0;i<n;i++)
	{
		jia[x]=i;
		solve(x+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int T,p;
	cin>>T;
	while(T--)
	{
		ans=0;
		memset(head,0,sizeof head);
		memset(e,0,sizeof e);
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>p;
			add(p,i);
		}
		if(n<15) solve(1);
//		jia[1]=3,jia[2]=2,jia[5]=1;
//		dfs(1,0);
//		for(int i=1;i<=n;i++,cout<<'\n'){
//			cout<<val[i]<<": ";
//			for(int j=0;j<=n;j++) cout<<vis[i][j]<<" ";
//		}
		cout<<ans<<'\n';
	}
	return 0;
}
