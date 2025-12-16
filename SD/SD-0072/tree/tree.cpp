#include<bits/stdc++.h>
//#define int long long
#define ll long long
#define PII pair<int, int>
#define Kg putchar(' ')
#define Ed putchar('\n')
//bool __begin__;
using namespace std;
const ll N = 8010, inf = 1e9, INF = 1e18;
template<class T> void read(T &x){x = 0;int f = 1;char ch = getchar();for(; ch < '0' || ch > '9'; ch = getchar()){if(ch == '-'){f = -1;}}for(; ch >= '0' && ch <= '9'; ch = getchar()){x = (x << 3) + (x << 1) + (ch ^ 48);}x *= f;}
template<class T> void print(T x){if(x < 0){putchar('-'), print(-x);}else if(x < 10){putchar(x ^ 48);}else{print(x / 10), putchar((x % 10) ^ 48);}}
struct Graph{
	int hd[N], cnt;
	struct edge{int nt, to;}e[N * 2];
	void clear(int n){for(int i = 1; i <= n; i++){hd[i] = 0;}for(int i = 1; i <= cnt; i++){e[i] = {0, 0};}cnt = 0;}
	void add(int x, int y){e[++cnt].nt = hd[x], hd[x] = cnt, e[cnt].to = y;}
	#define Son(G, u) for(int ik = G.hd[u], v = G.e[ik].to; ik; ik = G.e[ik].nt, v = G.e[ik].to)
}G;
int T, n, m, fa[N];
int siz[N];
int f[361][362][361];
int fu[362][361];
void dfs(int u, int F){
	f[u][0][1] = 0;
	siz[u] = 1;
	Son(G, u){
		if(v == F) continue;
		dfs(v, u);
		for(int i = 0; i <= siz[u] + 1; i++){
			for(int j = 0; j <= siz[u]; j++){
				for(int I = 0; I <= siz[v] + 1; I++){
					for(int J = 0; J <= siz[v]; J++){
						fu[max(I, i)][j + J] = max(fu[max(I, i)][j + J], f[u][i][j] + f[v][I][J]);
					}
				}
			}
		}
		siz[u] += siz[v];
		for(int i = 0; i <= siz[u] + 1; i++){
			for(int j = 0; j <= siz[u]; j++){
				f[u][i][j] = fu[i][j];
				fu[i][j] = -inf;
			}
		}
	}
//	for(int i = 0; i <= siz[u] + 1; i++){
//		for(int j = 0; j <= siz[u]; j++){
////			f[u][i][j] += i;
//			putchar('-'), print(u), Kg, print(i), Kg, print(j), Kg, print(f[u][i][j]), Ed;
//		}
//	}
	for(int i = 0; i <= siz[u] + 1; i++){
		for(int j = 0; j <= siz[u]; j++){
			for(int k = 0; k <= j; k++){
//				if(u == 3 && i + k == 1 && j - k == 1){
//					print(k), Kg;
//					print(f[u][i][j]), Ed;
//				}
				f[u][i + k][j - k] = max(f[u][i + k][j - k], f[u][i][j]);
			}
		}
	}
	for(int i = 0; i <= siz[u] + 1; i++){
		for(int j = 0; j <= siz[u]; j++){
			f[u][i][j] += i;
//			print(u), Kg, print(i), Kg, print(j), Kg, print(f[u][i][j]), Ed;
		}
	}
}
int ans;
//bool __end__;
signed main(){
//	printf("%lldMb\n", (ll)(&__begin__ - &__end__) >> 20);
//	freopen("tree3.in", "r", stdin);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	read(T);
	while(T--){
		G.clear(n);
		read(n), read(m);
		for(int i = 1; i <= n; i++){
			for(int j = 0; j <= n + 1; j++){
				for(int k = 0; k <= n; k++){
					f[i][j][k] = -inf;
					fu[j][k] = -inf;
				}
			}
		}
		for(int i = 2; i <= n; i++) read(fa[i]), G.add(fa[i], i), G.add(i, fa[i]);
		dfs(1, 0);
		ans = 0;
		for(int i = 0; i <= n + 1; i++) ans = max(ans, f[1][i][0]);
		print(ans), Ed;
	}
	return 0;
}

