#include <bits/stdc++.h>
#define ll long long
#define N 50005

using namespace std;

const ll mod = 1 << 64;
ll n, a[N], q, l, r, ans[N], res;

struct node {
	ll x, nd;
	bool operator<(const node &b) const {
		return x<b.x;
	}
};

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		a[i] += a[i - 1]; 
	}
	cin >> q;
	while (q --) {
		memset(ans, 0, sizeof ans);
		cin >> l >> r;
		for (int i = l; i <= r; ++ i) {
			priority_queue<node> q;
			for (int j = 1; j <= n; ++j) {
				if (j + i - 1 <= n) {
					q.push((node) {a[j + i - 1] - a[j - 1], j + i - 1});
				}
				while (q.top().nd < j) q.pop();
				ans[j] = max(ans[j], q.top().x);
			}
		}
		res = 0;
		for (int j = 1; j <= n; ++j) {
			ll tmp = j * ans[j];
			while (tmp < 0) tmp += mod;
			res ^= tmp;
		}
		cout << res << endl;
	}
	return 0;
}
