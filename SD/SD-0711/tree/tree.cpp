#include <bits/stdc++.h>
using namespace std;

const int maxn = 5e4;

int n , m , p[maxn + 5] , c[maxn + 5] , b[maxn + 5];
long long ans;

inline void dfs(int i) {
	if (i == n + 1) {
		long long s = 0;
		for (int j = 1; j <= n; j++) b[j] = 1 << c[j];
		for (int j = n; j >= 1; j--) {
			for (int k = 0; k <= n + 1; k++)
				if (!((b[j] >> k) & 1)) {
					s += k;
					break;
				}
			b[p[j]] |= b[j];
		}
		ans = max(ans , s);
		return ;
	}
	for (int j = 0; j <= n; j++)
		c[i] = j , dfs(i + 1);
}

inline void solve() {
	scanf ("%d%d" , &n , &m);
	for (int i = 2; i <= n; i++) 
		scanf ("%d" , &p[i]); 
	ans = 0;
	dfs(1);
	printf ("%lld\n" , ans);
} 

int main() {
	freopen("tree.in" , "r" , stdin);
	freopen("tree.out" , "w" , stdout);
	int T;
	scanf ("%d" , &T);
	while (T--) solve();
} 
