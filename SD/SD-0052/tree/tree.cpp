#include <bits/stdc++.h>
using namespace std;
#define getc getchar
inline long long read(){
	char c = getc() , f = 1;
	while (c > '9' || c < '0'){
		if (c == '-')f = -1;
		c = getc();
	}
	long long p = 0;
	while (c >= '0' && c <= '9'){
		p = p * 10 + c - '0';
		c = getc();
	}
	return p * f;
}
struct edge{int to , nxt;}e[20005];
int head[10005] , cnt , n , m , siz[10005] , f[365][365][365] , g[365][365] , dep[10005];
inline void add(int u , int v){
	e[++cnt].to = v;
	e[cnt].nxt = head[u];
	head[u] = cnt;
}
void dfs(int u , int fa){
	dep[u] = dep[fa] + 1;
	siz[u] = 1;
	f[u][0][1] = 0;
	for (int i = head[u];i;i = e[i].nxt){
		int to = e[i].to;
		if (to != fa){
			dfs(to , u);
			for (int i = 0;i <= siz[u];++i){
				for (int j = 1;i + j <= siz[u];++j){
					for (int a = 0;a <= siz[to];++a){
						for (int b = 0;a + b <= siz[to];++b){
							g[max(i , a)][j + b] = max(g[max(i , a)][j + b] , f[u][i][j] + f[to][a][b]);
						}
					}
				}
			}
			siz[u] += siz[to];
			for (int i = 0;i <= siz[u];++i){
				for (int j = 0;i + j <= siz[u];++j){
					f[u][i][j] = g[i][j];
					g[i][j] = -0x3f3f3f3f;
				}
			}
		}
	}
	for (int i = 0;i <= siz[u];++i){
		for (int j = 1;j <= siz[u];++j){
			for (int k = 0;k <= j;++k){
				g[i + k][j - k] = max(g[i + k][j - k] , f[u][i][j] + i + k);
			}
		}
	}
	for (int i = 0;i <= siz[u];++i){
		for (int j = 0;i + j <= siz[u];++j){
			f[u][i][j] = g[i][j];
			g[i][j] = -0x3f3f3f3f;
		}
	}
}
namespace ppp{
	int sum[100005];
	void dfs(int u , int fa){
		siz[u] = 1;
		sum[u] = 0;
		for (int i = head[u];i;i = e[i].nxt){
			int to = e[i].to;
			if (to != fa){
				dfs(to , u);
				siz[u] += siz[to];
				sum[u] = max(sum[u] , sum[to]);
			}
		}
		sum[u] += siz[u];
	}
	inline void solve(){
		dfs(1 , 0);
		printf ("%d\n" , sum[1]);
	}
}
namespace mm{
	int ans , d2 = 0 , d1;
	void dfs(int u , int fa){
		dep[u] = dep[fa] + 1;
		siz[u] = 1;
		for (int i = head[u];i;i = e[i].nxt){
			int to = e[i].to;
			if (to != fa){
				dfs(to , u);
				siz[u] += siz[to];
			}
		}
		if (dep[u] == 3){
			ans++;
			d2++;
		}else if (dep[u] == 2){
			if (siz[u] == 1)ans++;
			else ans += 2;
			d1++;
		}else{
			if (d2)ans += 3;
			else if (d1)ans += 2;
			else ans++;
		}
	}
	inline int solve(){
		ans = 0;
		d1 = d2 = 0;
		dfs(1 , 0);
		ppp::dfs(1 , 0);
		printf ("%d\n" , max(ans , ppp::sum[1]));
		return 0;
	}
}
signed main(){
	freopen ("tree.in" , "r" , stdin);
	freopen ("tree.out" , "w" , stdout);
	int ___ = read();
	while (___--){
		n = read() , m = read();
		cnt = 0;
		for (int i = 1;i <= n;++i){
			head[i] = 0;
			siz[i] = 0;
		}
		for (int i = 2;i <= n;++i){
			int fa = read();
			add(fa , i);
		}
		if (n <= 120){
			memset (f , 0xc0 , sizeof f);
			dfs(1 , 0);
			int ans = 0;
			for (int i = 0;i <= n;++i)ans = max(ans , f[1][i][0]);
			printf ("%d\n" , ans);
		}else if (m == 2){
			mm::solve();
		}else ppp::solve();
	}
	return 0;
}
/*
g++ tree.cpp -o tree -O2 -std=c++14 -Wall

!noip@Nov29,2025:dream
*/
