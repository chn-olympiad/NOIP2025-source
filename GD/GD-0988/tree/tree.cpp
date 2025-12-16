#include<iostream>
#include<algorithm>
#include<cstdio>
#include<cstring>
#include<vector>
using namespace std;
#define int long long
const int inf = 0x3f3f3f3f3f3f3f3f;
const int mod = 998244353;
int C, T, n, m, p[1000010], siz[8010], f[130][130][130], tmp[130][130];
vector<int> e[100010];
void dfs(int u) {
	siz[u] = 1;
	f[u][0][0] = 0;
	for(int i = 0, v; i < e[u].size(); i++) {
		v = e[u][i];
		dfs(v);
		for(int i = 0; i <= siz[u]; i++) {
			for(int j = 0; j <= siz[u]; j++) {
				for(int I = 0; I <= siz[v]; I++) {
					for(int J = 0; J <= siz[v]; J++) {
						tmp[max(i, I)][j + J] = max(tmp[max(i, I)][j + J], f[u][i][j] + f[v][I][J]);
					}
				}
			}
		}
		siz[u] += siz[v];
		for(int i = 0; i <= siz[u]; i++)
			for(int j = 0; j <= siz[u]; j++)
				f[u][i][j] = max(f[u][i][j], tmp[i][j]), tmp[i][j] = -inf;
				
	}
	for(int i = 0; i <= siz[u]; i++)
		for(int j = 0; j <= siz[u]; j++) {
			tmp[i][j + 1] = f[u][i][j], f[u][i][j] = -inf;
		}
	for(int i = 0; i <= siz[u]; i++)
		for(int j = 0; j <= siz[u]; j++)
			for(int k = 0; k <= j; k++)
				f[u][i + k][j - k] = max(f[u][i + k][j - k], tmp[i][j]); 
	for(int i = 0; i <= siz[u]; i++)
		for(int j = 0; j <= siz[u]; j++)
			f[u][i][j] += i;
	for(int i = 0; i <= siz[u]; i++)
		for(int j = 0; j <= siz[u]; j++)
			f[u][i][j] = max(f[u][i][j], max(f[u][i + 1][j], f[u][i][j + 1]));
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	scanf("%lld", &T);
	while(T--) {
		scanf("%lld%lld", &n, &m);
		for(int i = 0; i <= n + 5; i++) {
			e[i].clear();
			siz[i] = 0;
			for(int j = 0; j <= n + 5; j++) {
				tmp[i][j] = -inf;
				for(int k = 0; k <= n + 5; k++) {
					f[i][j][k] = -inf;
				}
			}
		}
		for(int i = 2; i <= n; i++) {
			scanf("%lld", &p[i]);
			e[p[i]].push_back(i);
		} 
		dfs(1);
		int ans = 0;
		for(int i = 0; i <= n; i++) {
			ans = max(ans, f[1][i][0]);
		}
		printf("%lld\n", ans);
	}
	return 0;
} 
