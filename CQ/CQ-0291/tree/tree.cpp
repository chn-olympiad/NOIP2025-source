#include<bits/stdc++.h>
using std::min;
using std::max;
using std::pair;
#define int long long
#define pii pair<int,int>
#define pip pair<int,pii>
#define ppi pair<pii,int>
#define ppp pair<pii,pii>
#define lp first
#define rp second
#define edl putchar('\n')
#define lowbit(x) ((x)&(-(x)))
const int inf=0x003f3f3f3f3f3f3f;
int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
	while('0'<=ch&&ch<='9'){x=(x<<3)+(x<<1)+ch-'0';ch=getchar();}
	return f*x;
}
void write(int x)
{
	if(x<0){x=-x;putchar('-');}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
void print(int x,char ed='\n'){write(x);putchar(ed);}
const int N=8*1e3+100,P=1e9+7;
int n,m;
std::vector<int> G[N];
void upd(int &x,int y){x=max(x,y);}
namespace solve1{
	int f[45][45][45],tf[45][45],sz[N];
	void dfs(int u)
	{
		sz[u]=1;for(auto v:G[u]) dfs(v),sz[u]+=sz[v];
		for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) f[u][i][j]=-inf;
		f[u][1][0]=0;f[u][0][1]=0;
		for(auto v:G[u])
		{
			for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) f[0][i][j]=-inf;
			for(int j=0;j<=n;j++) tf[0][j]=f[u][0][j];
			for(int i=1;i<=n;i++) for(int j=0;j<=n;j++) tf[i][j]=max(tf[i-1][j],f[u][i][j]);
			for(int l=0;l<=n;l++)
				for(int r=0;r<=n;r++)
					for(int j=r;j<=n;j++)
						upd(f[0][l][j],tf[l][j-r]+f[v][l][r]);
			for(int j=0;j<=n;j++) tf[0][j]=f[v][0][j];
			for(int i=1;i<=n;i++) for(int j=0;j<=n;j++) tf[i][j]=max(tf[i-1][j],f[v][i][j]);
			for(int i=1;i<=n;i++)
				for(int r=0;r<=n;r++)
					for(int j=r;j<=n;j++)
						upd(f[0][i][j],f[u][i][j-r]+tf[i][r]); 
			for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) upd(f[u][i][j],f[0][i][j]);
		}
		for(int i=0;i<=n;i++) for(int j=n;j>=1;j--) upd(f[u][i+1][j-1],f[u][i][j]);
		for(int i=n;i>=0;i--) for(int j=0;j<=n;j++) f[u][i][j]+=i;
	}
	void run(){dfs(1);int ans=0;for(int i=0;i<=n;i++) ans=max(ans,f[1][i][0]);print(ans);}
}
namespace solve2{
	int f[N],sz[N],dep[N];
	void dfs(int u)
	{
		sz[u]=1;f[u]=0;
		for(auto v:G[u])
		{
			dep[v]=dep[u]+1;
			dfs(v),sz[u]+=sz[v];
		}
		if(dep[u]==0){int mx=0;for(auto v:G[u]) f[u]+=f[v],mx=max(mx,sz[v]);f[u]+=mx+1;}
		else f[u]=sz[u]+(sz[u]!=1);
	}
	void run()
	{
		dfs(1);print(f[1]);
	}
}
void solve()
{
	n=read(),m=read();
	for(int i=1;i<=n;i++) G[i].clear();
	for(int i=2;i<=n;i++) G[read()].push_back(i);
	if(m==2) solve2::run();
	else solve1::run(); 
}
signed main()
{
//	system("fc tree.out tree.ans");
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	for(int T=read();T--;) solve();
	return 0;
}
