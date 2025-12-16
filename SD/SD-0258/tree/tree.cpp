#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline int read(){
	int x=0,f=1;
	char ch = getchar();
	while(ch<'0' || '9'<ch){
		if(ch == '-') f=-1;
		ch = getchar();
	}
	while('0'<=ch && ch<='9'){
		x = (x<<3)+(x<<1)+ch-'0';
		ch = getchar();
	}
	return x*f;
}
const int N=8010;
int T,n,m,p[N];
int f[N][N][2],g[N][N][2],siz[N];
bool leaf[N];
vector<int> G[N];
inline void init(){
	memset(f,0,sizeof(f));
	memset(g,0,sizeof(g));
	memset(siz,0,sizeof(siz));
	memset(leaf,true,sizeof(leaf));
	leaf[1] = false;
	for(int i=1;i<=n;i++) G[i].clear();
}
void dfs(int u,int fa){
	if(leaf[u]){
		f[u][0][0] = 1;
		f[u][1][0] = 0;
		siz[u] = 1;
		return;
	}
	for(auto v:G[u]){
		if(v == fa) continue;
		dfs(v, u);
		siz[u] += siz[v];
		for(int j=0;j<=siz[u];j++){
			g[u][j][0] =g[u][j][1] = 0;
			for(int a=0;a<=siz[v];a++)
				if(j-a>=0 && j-a<=siz[u]-siz[v]){
					//if( (g[u][j][0] <= f[v][a][0] + f[u][j-a][0]) )
					g[u][j][0] = max(g[u][j][0], f[v][a][0] + f[u][j-a][0]);
					//printf("g[%d][%d][0] <- f[%d][%d][0](%d) + f[%d][%d][0](%d)\n",u,j,v,a,f[v][a][0],u,j-a,f[u][j-a][0]);
					g[u][j][1] = max(f[v][a][0], f[u][j-a][1]);
					//printf("g[%d][%d][1] <- f[%d][%d][0](%d) + f[%d][%d][1](%d)\n",u,j,v,a,f[v][a][0],u,j-a,f[u][j-a][1]);
				} 
//			printf("g[%d][%d][0] = %d\n",u,j,g[u][j][0]);
//			printf("g[%d][%d][1] = %d\n",u,j,g[u][j][1]);
		}
		for(int j=0;j<=siz[u];j++){
			f[u][j][0] = g[u][j][0];
			f[u][j][1] = g[u][j][1];
		} 
		//与每个节点进行子树合并  
	}
	
	for(int j=0;j<=siz[u];j++){
		if(j) f[u][j][0] = g[u][j-1][0];
		for(int i=j;i<=siz[u];i++){
			if(i) f[u][j][0] = max(f[u][j][0], max(g[u][i][0] + g[u][i][1]+(i-j+1), g[u][i-1][0]));
			else f[u][j][0] = max(f[u][j][0], g[u][i][0] + g[u][i][1] + (i-j));
		}
		//printf("f[%d][%d][0] = %d\n",u,j,f[u][j][0]);	
	}
	siz[u]++;
	f[u][siz[u]][0] = 0;
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T = read();
	while(T--){
		n = read(),m = read();
		init();
		for(int i=2;i<=n;i++){
			p[i] = read();
			leaf[p[i]] = false;
			G[p[i]].push_back(i);
		}
		dfs(1, 0);
		cout<<f[1][0][0]<<"\n";
	}
	
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
