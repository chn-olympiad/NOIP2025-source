#include<bits/stdc++.h>
using namespace std;
const int maxn=8e3+10;
const int INF=1e9+10;
void chkmx(int &x,int y){x=max(x,y);}
int n,m;
int fa[maxn];
namespace N3{
	const int N=4e2+10;
	int f[N][N][N],tmp[N][N],sz[N];
	vector<int> ed[N];
	void build(){
		for(int i=1;i<=n;i++) ed[i].clear();
		for(int i=2;i<=n;i++) ed[fa[i]].push_back(i);
	}
	void dfs(int u){
		sz[u]=1;
		for(int x=0;x<=sz[u];x++) for(int i=0;x+i<=sz[u];i++)
			f[u][x][i]=-INF;
		f[u][0][1]=0;
		for(int v:ed[u]){
			dfs(v);
			for(int x=0;x<=sz[u]+sz[v];x++)
			for(int i=0;x+i<=sz[u]+sz[v];i++)
				tmp[x][i]=-INF;
			for(int x=0;x<=sz[u];x++)
			for(int i=0;x+i<=sz[u];i++)
			for(int y=0;y<=sz[v];y++)
			for(int j=0;y+j<=sz[v];j++)
				chkmx(tmp[max(x,y)][i+j],f[u][x][i]+f[v][y][j]);
			sz[u]+=sz[v];
			for(int x=0;x<=sz[u];x++)
			for(int i=0;x+i<=sz[u];i++)
				f[u][x][i]=tmp[x][i];
		}
		for(int x=0;x<=sz[u];x++)
		for(int i=0;x+i<=sz[u];i++)
		for(int j=0;j<i;j++)
			chkmx(f[u][x+i-j][j],f[u][x][i]);
		for(int x=0;x<=sz[u];x++)
		for(int i=0;x+i<=sz[u];i++)
			f[u][x][i]+=x;
	}
	void solve(){
		build();dfs(1);
		int ans=0;
		for(int x=0;x<=sz[1];x++)
			chkmx(ans,f[1][x][0]);
		printf("%d\n",ans);
	}
}

void solve(){
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;i++) scanf("%d",&fa[i]);
	N3::solve();
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;scanf("%d",&T);
	while(T--) solve();
}
