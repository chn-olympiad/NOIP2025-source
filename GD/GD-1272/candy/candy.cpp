#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i, s, t) for (int i = s; i <= t; i++)
#define pre(i, s, t) for (int i = s; i >= t; i--)
const int N = 2e6 + 2;
int n, m, res, idx, x[N], y[N];
priority_queue<int> q;
struct Candy { int v, op; } c[N];
bool cmp(Candy a, Candy b) { 
	if (a.v != b.v) return a.v < b.v;
	return a.op < b.op;
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	rep(i, 1, n) cin >> x[i] >> y[i];
	rep(i, 1, n) c[++idx] = {x[i] * 2, 0}, c[++idx] = {x[i] + y[i], 1};
	sort(c + 1, c + idx + 1, cmp);
	rep(i, 1, idx) if (c[i].v <= m)
		if (c[i].op == 0) m -= (c[i].v / 2), res++, q.push(c[i].v / 2);
		else {
			if (q.size()) {
				int t = q.top();
				int x = res + ((m + t) / c[i].v) * 2 - 1;
				res += (m / c[i].v) * 2;
				if (x >= res) {
					res = x, m += t;
					m = m % c[i].v, q.pop();
				} else m = m % c[i].v;
			} else res += (m / c[i].v) * 2, m = m % c[i].v;
		}
	cout << res << '\n'; 
	return 0;
}
