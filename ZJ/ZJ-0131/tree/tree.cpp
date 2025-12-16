#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=365;
int f[N][N][N],tmp[N][N],n,m;
int read()
{
	register int x=0,t=1;
	register char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') t=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*t;
}
vector<int>g[N];
void add(int ui,int vi)
{
	g[ui].push_back(vi);
	return;
}
int siz[N];
void dfs(int u,int fa)
{
	f[u][1][0]=0;
	f[u][0][1]=0;
	siz[u]=1;
	for(int v:g[u]){
		if(v==fa) continue;
		dfs(v,u);
		for(int i = 0;i<=siz[u]+siz[v];i++){
			for(int j = 0;j<=siz[u]+siz[v];j++) tmp[i][j]=-1e9;
		}
		for(int i = 0;i<=siz[u];i++){
			for(int j = 0;j<=siz[v];j++){
				for(int i1=0;i1<=siz[u];i1++){
					for(int j1=0;j1<=siz[v];j1++){
						tmp[max(i,j)][i1+j1]=max(tmp[max(i,j)][i1+j1],f[u][i][i1]+f[v][j][j1]);
					}
				}
			}
		}
		for(int i = 0;i<=siz[u]+siz[v];i++){
			for(int j = 0;j<=siz[u]+siz[v];j++) f[u][i][j]=tmp[i][j];
		}
		siz[u]+=siz[v];
	}
	for(int i = 0;i<=siz[u];i++){
		for(int j = 0;j<=siz[u];j++){
			for(int k = 0;k<=j;k++){
				f[u][i+k][j-k]=max(f[u][i+k][j-k],f[u][i][j]);
		//		if(u==4)
		//		cout << u << " " << i+k << " " << j-k << " " << f[u][i][j] << " " << i << " " << k << '\n';
			}
			
		}
	}
	for(int i = 0;i<=siz[u];i++){
		for(int j = 0;j<=siz[u];j++){
			f[u][i][j]+=i;
		}
	}
//	cout << u << '\n';
//	for(int i = 0;i<=siz[u];i++){
//		for(int j = 0;j<=siz[u];j++){
//			cout << i << " " << j << " " << f[u][i][j] << '\n';
//		}
//	}
	return;
}
void solve()
{
	memset(f,-0x3f,sizeof f);
	n=read(),m=read();
	for(int i = 1;i<=n;i++) g[i].clear();
	for(int i = 2;i<=n;i++){
		int fi=read();
		add(fi,i);
		add(i,fi);
	}
	dfs(1,0);
	int maxn=0;
	for(int i = 0;i<=n;i++){
		maxn=max(maxn,f[1][i][0]);
	}
	cout << maxn << '\n';
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--) solve();
	return 0;
}
