#include<bits/stdc++.h>
using namespace std;
const int maxn=405;
int f[maxn][maxn][maxn];
int t;
int n,m;
struct Edge
{
	int v,pre;
} e[8005];
int last[4005],g;
int siz[maxn];
int f1[maxn][maxn];
void add(int u,int v)
{
	e[++g]={v,last[u]};
	last[u]=g;
}
void dfs(int u)
{
	f[u][1][0]=0;
	f[u][0][1]=0;
	siz[u]=1;
	for(int i=last[u];i;i=e[i].pre)
	{
		int v=e[i].v;
		dfs(v);
		siz[u]+=siz[v];
		for(int j=0;j<=siz[v];j++)
		{
			for(int k=0;k+j<=siz[v];k++)
			if(f[v][j][k]>=0)
			{
				for(int l=0;l<=siz[u];l++)
				{
					for(int q=siz[u];q>=k;q--)
					f1[max(l,j)][q]=max(f1[max(l,j)][q],f[u][l][q-k]+f[v][j][k]+j);
				}
			}
		}
		for(int i=0;i<=siz[u];i++)
		{
			for(int j=siz[u];j>=0;j--)
			{
				f[u][i][j]=max(f[u][i-1][j+1],f1[i][j]);
				f1[i][j]=-1e9;
			}
		}
	}
}
int vis[4005];
void solve()
{
	scanf("%d%d",&n,&m);
	g=0;
	for(int i=1;i<=n;i++)last[i]=0,vis[i]=0;
	for(int i=2;i<=n;i++)
	{
		int u;
		scanf("%d",&u);
		add(u,i);
		vis[u]=1;
	}
	if(m==2)
	{
		int ans=n+1;
		for(int i=1;i<=n;i++)if(vis[i])ans++;
		cout<<ans<<"\n";
		return ;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=n;j++){
		for(int k=0;k<=n;k++)f[i][j][k]=-1e9;
		f1[i][j]=-1e9;
		}
		
	}
	for(int j=0;j<=n;j++){
		for(int k=0;k<=n;k++)f1[j][k]=-1e9;
		}
	dfs(1);
	int maxx=0;
	for(int i=0;i<=n;i++)maxx=max(maxx,f[1][i][0]+i);
	for(int i=0;i<=n;i++)
	{
		for(int j=0;j<=n;j++)f[1][i][j]=0;
	}
	cout<<maxx<<"\n";
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)solve();
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
