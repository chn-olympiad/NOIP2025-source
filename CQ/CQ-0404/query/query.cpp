#include <bits/stdc++.h>
#define int long long int
using namespace std;

const int MAXN = 5e4 + 5, INF = 1e18;
int n, ls[MAXN], k[MAXN], mx[MAXN], sum[MAXN];

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> ls[i];
		sum[i] = sum[i - 1] + ls[i];
	}
	int q; cin >> q;
	while (q--) {
		int l, r; cin >> l >> r;
		for (int i = 1; i <= n; i++) mx[i] = -INF;
		for (int len = l; len <= r; len++) {
			for (int i = 1; i + len - 1 <= n; i++) {
				int j = i + len - 1;
				for (int k = i; k <= j; k++) {
					mx[k] = max(mx[k], sum[j] - sum[i - 1]);
				}
			} 
		}
		int ans = 0; 
		for (int i = 1; i <= n; i++) {
			ans ^= mx[i] * i;
		}
		cout << ans << '\n';
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/ 
