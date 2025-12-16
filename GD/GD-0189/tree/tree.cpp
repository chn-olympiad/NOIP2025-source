// 疑似 tree >= O(n^3)( 
#include<bits/stdc++.h>
using namespace std;
#define lowbit(x) (x&-x)
#define N 370
#define ll long long
#define ull unsigned long long
#define INF 0x3f3f3f3f
namespace graph{int head[N],nxt[N],to[N],cnt_edge;
	void connect(int x,int y){++cnt_edge;nxt[cnt_edge] = head[x],to[cnt_edge] = y,head[x] = cnt_edge;}
}using namespace graph;
int T,n,p[N],dep[N],sze[N],ans,m;
int f[N][N][N],g[N][N][N];
void dfs(int x){
//	f[x][1][0] = 0;// mex = 1,空位=0 
	f[x][0][1] = 0;// mex = 0,空位=1 
	int maxn = 0;sze[x] = 1;
	for(int edg = head[x];edg;edg = nxt[edg]){int v = to[edg];dfs(v);
		 sze[x] += sze[v];maxn = max(maxn,sze[v]);
	}maxn;// 子节点里的最大 Mex 
	int sz = 1;
//	printf("x = %d sze = %d dad  = %d\n",x,sze[x],p[x]);
	for(int edg = head[x];edg;edg = nxt[edg]){int v = to[edg];
		sz += sze[v]; 
		for(int j = 0;j <= maxn;++j){
			for(int k = 0;k <= sz;++k)g[x][j][k] = -INF;
		}
		for(int j = 0;j <= sz - sze[v];++j){// 我当前有几个空节点 
			int val = 0;
			for(int i = 0;i <= sze[v];++i){// v 的 mex 是多少 
				val = max(val,f[x][i][j]);// 前面的 mex 取最大值
				for(int k = 0;k <= sze[v] - i;++k){// v 节点贡献多少个空节点 
					g[x][i][j + k] = max(val + f[v][i][k],g[x][i][j+k]);
//					printf("v = %d g[%d][%d][%d] <- %d\n",v,x,i,j+k,val + f[v][i][k]);
				}
			}
		}
		for(int k = 0;k <= sze[v];++k){// v 节点贡献多少个空节点 
			for(int j = 0;j <= sz - sze[v];++j){// 我当前有几个空节点 
				int val = 0;
				for(int i = 0;i <= sz - sze[v];++i){// x 的 mex 是多少 
					val = max(val,f[v][i][k]);// 前面的 mex 取最大值
					g[x][i][j + k] = max(val + f[x][i][j],g[x][i][j+k]);
//					printf("v = %d g[%d][%d][%d] <- %d\n",v,x,i,j+k,val + f[v][i][k]);
				}
			}
		}
		for(int j = 0;j <= maxn;++j){
			for(int k = 0;k <= sz;++k)f[x][j][k] = g[x][j][k];
		}
		
	}
	for(int i = 0;i <= sze[x] - 1;++i){// 当前 mex 
		for(int j = 1;j <= sze[x] - i;++j){// 我有几个空位 
			f[x][i+1][j-1] = max(f[x][i+1][j-1],f[x][i][j]);
		}
	}
	for(int i = 0;i <= sze[x];++i){
		for(int j = 0;j <= sze[x] - i;++j){
//			printf("f[%d][%d][%d] = %d + %d\n",x,i,j,f[x][i][j],i);
			if(f[x][i][j] != INF)f[x][i][j] += i;
			ans = max(ans,f[x][i][j]);
			
		}
	}
}


int main(){
	freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cin >> T;
	while(T--){cin >> n >> m;dep[1] = 1;cnt_edge = 0;ans = 0;
		for(int i = 1;i <= n;++i){
			head[i] = 0;
			for(int j = 0;j <= n;++j){
				for(int k = 0;k <= n;++k)f[i][j][k] = -INF,g[i][j][k] = -INF;
			}
		}
		
		for(int i = 2;i <= n;++i){
			cin >> p[i];connect(p[i],i);
		}
		dfs(1);
		cout << ans << '\n';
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
