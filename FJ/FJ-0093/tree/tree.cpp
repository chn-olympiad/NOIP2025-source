#include<bits/stdc++.h>
#define gc getchar
#define int long long
#define R read()
using namespace std;
int read()
{
	char c=gc();
	int f=1,x=0;
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=gc();}
	while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+c-'0',c=gc();}
	return x*f;
}
void write(int x,char xx)
{
	static int st[35],tot=0;
	if(x<0) putchar('-'),x=-x;
	do st[++tot]=x%10,x/=10;
	while(x);
	while(tot) putchar(st[tot]+'0'),tot--;
	putchar(xx);
}
#define N 8010
#define M 365
#define inf 0x3f3f3f3f
int n,m,fa[N],f[M][M][M],siz[N],ans,G[M][M];
vector<int>g[N];
void dfs(int x)
{
	siz[x]=1;
	for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) f[x][i][j]=-inf;
	f[x][0][1]=f[x][1][0]=0;
	for(int i:g[x])
	{
		dfs(i);
		for(int o=0;o<=siz[x];o++) for(int p=0;p+o<=siz[x];p++)
			for(int j=0;j<=siz[i];j++) for(int k=0;k+j<=siz[i];k++)
				G[max(o,j)][p+k]=max(G[max(o,j)][p+k],f[x][o][p]+f[i][j][k]);
		for(int j=0;j<=max(siz[x],siz[i]);j++) for(int k=0;k<=siz[x]+siz[i];k++) f[x][j][k]=G[j][k],G[j][k]=-inf;
		siz[x]+=siz[i];
	}
	for(int i=siz[x];i>=0;i--) for(int j=0;j+i<=siz[x];j++) for(int k=0;k<=j;k++) f[x][i+k][j-k]=max(f[x][i+k][j-k],f[x][i][j]);
	for(int i=0;i<=siz[x];i++) for(int j=0;j+i<=siz[x];j++) f[x][i][j]+=i;
}
void solve()
{
	n=R,m=R;
	for(int i=1;i<=n;i++) g[i].clear();
	for(int i=2;i<=n;i++) fa[i]=R,g[fa[i]].push_back(i);
	dfs(1),ans=0;
	for(int i=0;i<=n;i++) for(int j=0;j+i<=n;j++) ans=max(ans,f[1][i][j]);
	write(ans,'\n');
}
int T=1;
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=R;
	while(T--) solve();
	return 0;
}
//48 pts
