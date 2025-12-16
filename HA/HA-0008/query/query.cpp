#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ll n, q, a[100100], sum[100100], st[50100][20];
inline ll query(ll l, ll r) {
	ll len = r - l + 1, lg = log(len) / log(2);
	return min(st[l][lg], st[r - (1 << lg) + 1][lg]);
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	cin >> q;
	for (int i = 0; i <= n; i++)
		st[i][0] = sum[i];
	for (int j = 1; j < 20; j++) 
		for (int i = 0; i <= n; i++) 
			if (i + (1 << j) - 1 <= n) 
				st[i][j] = min(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
	for (int qid = 1; qid <= q; qid++) {
		ll lenL, lenR; ull ans = 0;
		cin >> lenL >> lenR;
		if (lenL == lenR) {
			deque<pair<ll, ll>> q;
			for (int i = 1; i <= n; i++) {
				while (!q.empty() && q.front().second < i) q.pop_front();
				if (i + lenL - 1 <= n) while (!q.empty() && q.back().first <= sum[i + lenL - 1] - sum[i - 1]) q.pop_back();
				if (i + lenL - 1 <= n) q.push_back({sum[i + lenL - 1] - sum[i - 1], i + lenL - 1});
				ans ^= ull(i) * ull(q.front().first);
			}
			cout << ans << "\n";
			continue;
		}
		for (ll i = 1; i <= n; i++) {
			ll res = -0x3f3f3f3f3f3f3f3f;
			for (int j = max(i, lenL); j <= min(i + lenR - 1, n); j++) {
				int L = max(1ll, j - lenR + 1) - 1, R = min(max(1ll, j - lenL + 1), i) - 1;
				res = max(res, sum[j] - query(L, R));
			}
			ans ^= ull(i) * ull(res);
		}
		cout << ans << "\n";
	}
	return 0;
}
