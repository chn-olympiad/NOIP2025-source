#include <bits/stdc++.h>
#define int long long 
const int N = 5005;
const int mod = 998244353;
//const int M = 1e4 + 5;
using namespace std;
int ksm(int a, int b) {
	if (b == 0) return 1;
	if (b == 1) return a;
	int t = ksm(a, b / 2); t = t * t % mod;
	if (b % 2 == 1) t = t * a % mod;
	return t;
}
int a[N], c[N], f[N][N], mx[N];
int res = 0;
#define pll pair<int, int>
pll q[N]; int n, m;
void dfs(int u) {
	if (u == n + 1) {
		bool flag = 0;
		for (int i = 1 ; i <= n ; i ++) 
			q[i] = (pll){a[i], c[i]};		
		sort(q + 1, q + n + 1, [](pll A, pll B) {
			if (A.first * B.second == B.first * A.second) return A.first > B.first;
			return A.first * B.second > B.first * A.second; 
		});
		int b = m, l = 0;
		for (int i = 1 ; i <= n ; i ++){
			if (b >= q[i].second) {
				b -= q[i].second; l = q[i].first;
			} if (b == 1 && q[i].second == 2) {
				for (int j = i + 1 ; j <= n ; j ++)
					if (q[j].second == 1 && q[j].first + l < q[i].first)  {
						flag = 1;
						break;
					}
			}
		}
		if (flag) res ++;
		return;
	}
	c[u] = 1;
	dfs(u + 1);
	c[u] = 2;
	dfs(u + 1);
}
signed main() {
	ios::sync_with_stdio(0); cin.tie(0), cout.tie(0); int c, T; cin >> c >> T;
	while (T --) {
		cin >> n >> m; for (int i = 1 ; i <= n ; i ++) cin >> a[i];
		sort(a + 1, a + n + 1);
		dfs(1);
		cout << (ksm(2, n) - res + mod) % mod << '\n';
	}
	return 0;
}
