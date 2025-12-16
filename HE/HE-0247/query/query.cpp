#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
const ll mod = (1LL << 64);
const int MAXN = 5e4 + 10;
const ll INF = 2e18;
int n, a[MAXN];
ll sum[MAXN], k[MAXN];
int main() {
	ios::sync_with_stdio(0),
	cin.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
		k[i] = -INF;
	}
	int q;
	cin >> q;
	for (int i = 1; i <= q; i++) {
		int L, R;
		cin >> L >> R;
		for (int j = 1; j <= n; j++) {
			for (int len = 1; len <= R - L + 1; len++) {
				for (int r = j; r <= j + len - 1; r++) {
					k[r] = max(sum[r] - sum[j - 1], k[r]);
				}
			}
		}
		ll ans = 0;
		for (int j = 1; j <= n; j++) {
			ans ^= k[j] * j % mod;
			k[j] = -INF;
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
