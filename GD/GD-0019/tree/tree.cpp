#include<bits/stdc++.h>
#define ll long long
#define bll __int128
#define mp make_pair
#define pii pair<int,int>
#define vii vector<int>
#define vll vector<ll>
#define ull unsigned long long
#define pb push_back
#define ppb pop_pack
#define qii queue<int>
#define vpi vector<pii>
#define ui unsigned int
using namespace std;
const int N=365,M=8005;
bool BEG;
ll f[N][N][N],tmp[N][N],prea[N][N],preb[N][N];
ll Max[N];
int head[M],nex[M],to[M],tot;
int siz[N];
int T,n,m;
void add_edge(int x,int y){tot++,nex[tot]=head[x],head[x]=tot,to[tot]=y;}
void chkmax(ll&x,ll y){if(x<y)x=y;}
void dfs(int x)
{
	siz[x]=1,f[x][0][1]=0;
	for(int i=head[x];i;i=nex[i])
	{
		int y=to[i];
		dfs(y);
		for(int a=0;a<=siz[x]+siz[y];a++)for(int b=0;b<=siz[x]+siz[y];b++)tmp[a][b]=-1e18;
		for(int a=0;a<=siz[x];a++)for(int b=0;b<=siz[x];b++)prea[a][b]=f[x][a][b];
		for(int a=0;a<=siz[y];a++)for(int b=0;b<=siz[y];b++)preb[a][b]=f[y][a][b];
		for(int a=1;a<=siz[x];a++)for(int b=0;b<=siz[x];b++)prea[a][b]=max(prea[a][b],prea[a-1][b]);
		for(int a=1;a<=siz[y];a++)for(int b=0;b<=siz[y];b++)preb[a][b]=max(preb[a][b],preb[a-1][b]);
		for(int a=0;a<=siz[x];a++)
		{
			for(int a1=0;a1<=siz[x];a1++)
			{
				if(f[x][a][a1]<0)continue;
				for(int b1=0;b1<=siz[y];b1++)chkmax(tmp[a][a1+b1],f[x][a][a1]+preb[min(a,siz[y])][b1]);
			}
		}
		for(int b=0;b<=siz[y];b++)
		{
			for(int b1=0;b1<=siz[y];b1++)
			{
				if(f[y][b][b1]<0)continue;
				for(int a1=0;a1<=siz[x];a1++)chkmax(tmp[b][a1+b1],f[y][b][b1]+prea[min(b,siz[x])][a1]);
			}
		}
		siz[x]+=siz[y];
		for(int a=0;a<=siz[x];a++)for(int b=0;b<=siz[x];b++)f[x][a][b]=tmp[a][b];
	}
	for(int a=1;a<=siz[x];a++)for(int b=0;b<=siz[x];b++)f[x][a][b]=max(f[x][a][b],f[x][a-1][b+1]);
	for(int a=0;a<=siz[x];a++)for(int b=0;b<=siz[x];b++)f[x][a][b]+=a;
}
bool ND;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)head[i]=0;tot=0;
		for(int i=1;i<=n;i++)for(int j=0;j<=n+1;j++)for(int k=0;k<=n+1;k++)f[i][j][k]=-1e18;
		for(int i=2,x;i<=n;i++)scanf("%d",&x),add_edge(x,i);
		dfs(1);
		ll ans=-1e18;
		for(int i=1;i<=n;i++)ans=max(ans,f[1][i][0]);
		printf("%lld\n",ans);
	}
}
