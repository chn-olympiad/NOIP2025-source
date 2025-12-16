#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector < int >;
using pii = pair < int, int >;
#define pb push_back
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(), (x).end()
#define qio() cin.tie(0) -> sync_with_stdio(0)
#define L(i, l, r) for (int i = l; i <= r; i++)
#define R(i, r, l) for (int i = r; i >= l; i--)
#define FileIO(filename) \
	freopen(filename ".in", "r", stdin); \
	freopen(filename ".out", "w", stdout)

const int N = 1e5 +5 ;
int n, m, a[N], w[N], id[N];

ll solve1() {
	iota(id, id + n, 0);
	sort(id, id + n, [](int x, int y) {
		if (a[x] * w[y] != a[y] * w[x]) return a[x] * w[y] > a[y] * w[x];
		if (a[x] != a[y]) return a[x] > a[y];
		return x < y;
	});
	int sum = 0;
	ll res = 0;
	L(i, 0, n - 1) {
		if (sum + w[id[i]] <= m) {
			sum += w[id[i]];
			res += a[id[i]];
		}
	}
	return res;
}
ll solve2() {
	ll ans = 0;
	L(s, 0, (1 << n) - 1) {
		int sum = 0;
		ll res = 0;
		L(i, 0, n - 1) {
			sum += (s >> i & 1) * w[i];
			res += (s >> i & 1) * a[i];
		}
		if (sum <= m) ans = max(ans, res);
	}
	return ans;
}

int main() {
	cin >> n >> m;
	L(i, 0, n - 1) {
		cin >> a[i];
	}
	L(s, 0, (1 << n) - 1) {
		L(i, 0, n - 1) w[i] = 1 + (s >> i & 1);
		ll x = solve1(), y = solve2();
		if (x != y) {
			cerr << bitset < 5 >(s) << ' ' << x << ' ' << y << '\n';
			L(i, 0, n - 1) cerr << id[i] + 1 << " \n"[i == n - 1];
		}
	}
	return 0;
}
