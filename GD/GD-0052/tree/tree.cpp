#include<bits/stdc++.h>
using namespace std;
#define fo(i,a,b) for(int i=a;i<=b;++i)
#define fe(i,a,b) for(int i=a;i>=b;--i)
#define ll long long
#define jia(o,p) o=max(o,p)
const int N=8e3+5,INF=1e9;
int n,T,m,head[N],nxt[N<<1],to[N<<1],cnt,siz[N],f[365][365][365],f1[365][365],g0[365][365],g1[365][365];
void ins(int u,int v){nxt[++cnt]=head[u],head[u]=cnt,to[cnt]=v;}
void dfs(int u)
{
	f[u][0][0]=0,siz[u]=0;
	for(int i=head[u];i;i=nxt[i])
	{
		int v=to[i];
		dfs(v);
		fo(x,0,siz[u]+siz[v]) fo(j,0,siz[u]+siz[v]) f1[x][j]=-INF;
		fo(x,0,siz[u]) fo(j,0,siz[u]) g0[x][j]=max(f[u][x][j],x?g0[x-1][j]:-INF);
		fo(x,0,siz[v]) fo(j,0,siz[v]) g1[x][j]=max(f[v][x][j],x?g1[x-1][j]:-INF);
		fo(x,0,max(siz[u],siz[v])) fo(j,0,siz[u]) fo(k,0,siz[v])
			jia(f1[x][j+k],max(siz[u]>=x?f[u][x][j]+g1[min(x,siz[v])][k]:-INF,siz[v]>=x?g0[min(x,siz[u])][j]+f[v][x][k]:-INF));
		siz[u]+=siz[v];
		fo(x,0,siz[u]) fo(j,0,siz[u]) f[u][x][j]=f1[x][j];
	}
//	fo(x,0,siz[u]+1) fo(j,0,siz[u]+1) f1[x][j]=-INF;
//	fo(x,0,siz[u]) fo(j,0,siz[u]) if(f[u][x][j]>=0) fo(y,x,min(siz[u]+1,j+1+x)) jia(f1[y][j+1-(y-x)],f[u][x][j]+y);
	++siz[u];
	fo(y,0,siz[u]) fo(j,0,siz[u]) f1[y][j]=max(j&&y<siz[u]?f[u][y][j-1]:-INF,y&&j<siz[u]?f1[y-1][j+1]:-INF);
	fo(x,0,siz[u]) fo(j,0,siz[u]) f[u][x][j]=f1[x][j]+x;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
	{
		scanf("%d%d",&n,&m),cnt=0;
		fo(i,1,n) head[i]=0;
		fo(i,2,n)
		{
			int u;
			scanf("%d",&u),ins(u,i);
		}
//		fo(u,1,n) fo(x,0,n) fo(j,0,n-1) f[u][x][j]=-INF;
		dfs(1);
		int ans=-INF;
		fo(i,0,n) jia(ans,f[1][i][0]);
		printf("%d\n",ans);
	}
	return 0;
}
/*
1
13 12
1 1 2 2 5 4 6 6 8 9 9 12
*/
