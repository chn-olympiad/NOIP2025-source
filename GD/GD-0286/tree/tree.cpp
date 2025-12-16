#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb emplace_back
#define endl puts("")
#define put() putchar(' ')
int read(){	int x = 0, f = 1;char ch = getchar();while(ch < '0' or ch > '9'){if(ch == '-'){f=-1;}ch = getchar();} while(ch >= '0' and ch <= '9'){x = (x << 1) + (x << 3) + (ch ^ 48); ch = getchar();} return x * f;}
void write(int x){	if(x < 0){putchar('-'); x = -x;} if(x >= 10){write(x / 10);} putchar(x % 10 + '0');}
const int MAX = 306;
vector <int> g[MAX];
int f[MAX][MAX];	
int f2[MAX][MAX];
int siz[MAX];

const int inf = 1e12;

void dfs(int u){
	siz[u] = 1;
	for(int v : g[u]){
		dfs(v);
		siz[u] += siz[v];
	}
	// for(int )
	for(int i = 0; i < g[u].size(); i++){
		int v = g[u][i];
		for(int j = 0; j <= siz[u]; j++){
			// f[u][j] 转移
			for(int k = 0; k <= siz[v]; k++){
				if(k > j)	break;
				int cnt = max(0ll, j - siz[v] - 1);
				for(int k3 = 0; k3 <= g[u].size(); k3++)	for(int k2 = 1; k2 <= siz[u]; k2++)	f2[k3][k2] = -inf;
				f2[0][0] = 0;
				for(int vv2 = 1; vv2 <= g[u].size(); vv2++){
					int v2 = g[u][vv2 - 1];
					for(int k3 = 0; k3 <= siz[u]; k3++)	f2[vv2][k3] = f2[vv2 - 1][k3];
					if(v2 == v){
						continue;
					}
					for(int k2 = 0; k2 <= siz[v2] and k2 <= k; k2++){
						int lst = siz[v2] - k2;
						// if(lst >= cnt)	lst = cnt;
						// for(int k3 = lst; k3 <= cnt; k3++){
							// f2[k3] = max(f2[k3], f2[k3 - lst] + f[v2][k2]);
						// }
						for(int k3 = siz[u]; k3 >= lst; k3--){
							// if(vv2)
							// if(u == 2  and v == 4 and j == 3 and k == 0 and k3 == 1){
								// // puts("no");
								// write(f[v2][k2]), endl;
								// write(v2), put(), write(k2), endl;
							// }
							f2[vv2][k3] = max(f2[vv2][k3], f2[vv2 - 1][k3 - lst] + f[v2][k2]);
						}
					}
				}
				
				f[u][j] = max(f[u][j], f[v][k] + f2[g[u].size()][cnt]);
				// if(u == 2 and v == 4 and f[v][k] + f2[g[u].size()][cnt] == 2 and j == 3){
					// write(k), endl;
					// // write(f2[g[u].size()][cnt]), endl;
					// // write(cnt), endl;
				// }
				// if(u == 2  and v == 4 and j == 3 and k == 1){
					// // write(f2[2][1]), endl;
					// write(f[v][k]), put(), write(f2[g[u].size()][cnt]), put(), write(cnt), endl;
				// }
				for(int k3 = 0; k3 <= g[u].size(); k3++)	for(int k2 = 1; k2 <= siz[u]; k2++)	f2[k3][k2] = -inf;
			}
		}
	}
	for(int i = 1; i <= siz[u]; i++)	f[u][i] += i;
	// for(int v : g[u]){
		// for(int i = 0; i <= siz[v]; i++){
			// int j = siz[v] - i; // i mex s[v] j 多出的节点
			// for(int k = 0; k <= j; k++){
				// for(int k2 = i; k2 <= i + j; k2++){
// 					
				// }
			// }
		// }
	// }
}

void solve(){
	int n = read(), m = read();
	for(int i = 2; i <= n; i++){
		int u = read();
		g[u].pb(i);
	}
	dfs(1);
	int cnt = 0;
	for(int i = 1; i <= n; i++)	cnt = max(cnt, f[1][i]);
	write(cnt), endl;
	for(int i = 1; i <= n; i++)	siz[i] = 0;
	for(int i = 1; i <= n; i++)	g[i].clear();
	for(int i = 1; i <= n; i++)	for(int j = 1; j <= n; j++)	f[i][j] = 0;
}

signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t = read();
	while(t--)	solve();
	return 0;
}