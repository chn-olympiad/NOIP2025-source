#include<bits/stdc++.h>
using namespace std;
const int N=365;
struct edge{
	int to,next;
}e[N*2];
int siz[N],num,f[N][N][N],g[N][N][N],tmp[N][N],n,head[N],H;
//j 点数 
//k mex
//g是前缀max 
void addd(int u,int v)
{
	num++;
	e[num].to=v;
	e[num].next=head[u];
	head[u]=num;
}
void dfs(int u)
{
	for(int i=head[u];i;i=e[i].next)
	{
		int v=e[i].to;
		dfs(v);
	}
	f[u][1][0]=g[u][1][0]=0;
	for(int i=1;i<=n;i++)
		g[u][1][i]=0;
	siz[u]=1;
	for(int i=head[u];i;i=e[i].next)
	{
		int v=e[i].to;
		for(int l=0;l<=siz[u]+siz[v];l++)
			for(int l2=0;l2<=n;l2++)
				tmp[l][l2]=-1e9;
	//	if(u==1) cout<<":"<<siz[u]<<endl;
		for(int l=0;l<=siz[u];l++)
		{
			for(int l1=0;l1<=siz[v];l1++)
			{
				for(int l2=0;l2<=n;l2++)
				{
					
					tmp[l+l1][l2]=max(tmp[l+l1][l2],max(g[u][l][l2]+f[v][l1][l2],f[u][l][l2]+g[v][l1][l2]));
//					if(l==2&&l1==0&&l2==3)
//					{
//						cout<<max(g[u][l][l2]+f[v][l1][l2],f[u][l][l2]+g[v][l1][l2])<<"?"<<endl;
//					}
				}
			}
		}
		siz[u]+=siz[v];
		for(int l=0;l<=siz[u];l++)
		{
			for(int l2=0;l2<=n;l2++)
			{
				f[u][l][l2]=tmp[l][l2];
				g[u][l][l2]=f[u][l][l2];
				if(l2) g[u][l][l2]=max(g[u][l][l2],g[u][l][l2-1]);
			}
		}
	//	if(u==1) cout<<v<<":"<<f[u][2][0]<<' '<<f[u][2][3]<<' '<<f[v][0][3]<<endl;
	}
	
	for(int i=siz[u];i>=0;i--)
	{
		
		for(int j=1;j<=n;j++)
		{
			f[u][i][j]+=j;
		
			if(j) f[u][i][j]=max(f[u][i][j],f[u][i+1][j-1]+1);
			g[u][i][j]=f[u][i][j];
			if(j) g[u][i][j]=max(g[u][i][j-1],g[u][i][j]);
		//	if(f[u][i][j]>=0) cout<<u<<' '<<i<<' '<<j<<' '<<f[u][i][j]<<endl;
		}
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--)
	{
		cin>>n>>H;
		int u,v;
		num=0;
		for(int i=1;i<=n;i++) head[i]=0; 
		for(int i=2;i<=n;i++)
		{
			cin>>u;
			addd(u,i);
		}
		for(int i=1;i<=n;i++)
			for(int j=0;j<=n;j++)
				for(int l=0;l<=n+1;l++)
					f[i][j][l]=g[i][j][l]=-1e9;
		dfs(1);
		int ans=0;
		//for(int i=0;i<=n;i++)
		for(int j=0;j<=n;j++)
			ans=max(ans,f[1][i][j]);
	//	cout<<":"<<f[3][0][0]<<endl;
		cout<<ans<<'\n';
	}
}
