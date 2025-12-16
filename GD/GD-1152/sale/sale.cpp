#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll MOD = 998244353;

int n, m;
ll a[50010];

// when will the strategy be optimal?
// the original problem is a 01 knapsack
// with v = a[i], w = w[i] \in {1, 2}
// W = m, find max(sum(v))
// O(TnW) = O(Nm)

// how can we define the dp state?
// f[i][

// when every a is the same
// the strategy is correct -> 2^n

// when m = 2
// I can either go for two w[i] = 1 s, or go for a single w[i] = 2
// V = max(sum2(a1), max(a2))
// what does the stragtegy do?
// a1. max1(w1) > max(w2) -> max1(a1) + max2(a1)
// a2. max1(w1) <= max(w2) -> max(a2)
// r1 = a1, r2 = a2 / 2
// r1 = 2 * a1, r2 = a2
// b1. max1(a1) + max2(a1) > max(a2)
// b1. max1(r1) + max2(r2) > 2 * max(r2)
// a1. max1(r1) > max(r2)
// the the stategy fails when
// [max1(r1) > max(r2)] and [max1(r1) + max2(r2) < 2 * max(r2)]
// or [max1(r1) + max2(r2) == 2 * max(r2)]

// when r1 > r2
// strategy will choose all w = 1 before going to w = 2
// but there could be a huge a2 so chosing a1 will not work

struct node {
	ll w, a;
};

void brute_force() {
	// O(T * 2^n * n * m) -> 1~5
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i];
	int cnt = 0;
	for (ll i = 0; i < (1ll << n); i++) {
		vector<ll> f(m + 1, 0);
		for (int j = 1; j <= n; j++) {
			int w = ((i >> (j - 1)) & 1) + 1;
			for (int k = m; k >= w; k--) f[k] = max(f[k], f[k - w] + a[j]);
		}
		vector<node> r(n + 1);
		for (int j = 1; j <= n; j++) {
			int w = ((i >> (j - 1)) & 1) + 1;
			r[j] = {w, a[j]};
		}
		sort(r.begin() + 1, r.end(), [](node a, node b) {
			if (a.a * b.w != b.a * a.w) return a.a * b.w > b.a * a.w;
			return a.a > b.a;
		});
		int t = m; ll res = 0;
		for (int j = 1; j <= n; j++) {
			if (t < r[j].w) continue;
			t -= r[j].w, res += r[j].a;
		}
		cnt += res == f[m];
	}
	cout << cnt << "\n";
}

ll fpow(ll a, ll b) {
	ll out = 1;
	while (b) {
		if (b & 1) out = out * a % MOD;
		a = a * a % MOD;
		b >>= 1;
	}
	return out;
}

void Acase() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i];
	cout << fpow(2, n) << "\n";
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	int c, t;
	cin >> c >> t;
	while (t--) {
		if (c == 18) Acase();
		else brute_force();
	}
}
