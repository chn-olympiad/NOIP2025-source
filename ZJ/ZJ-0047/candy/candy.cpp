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

const int N = 1e5 + 5;

int n, x[N], y[N];
ll sum, ans, m;

int main() {
	FileIO("candy");
	qio(), cin >> n >> m;
	int minpr = INT_MAX;
	L(i, 1, n) {
		cin >> x[i] >> y[i];
		minpr = min(minpr, x[i] + y[i]);
	}
	sort(x + 1, x + n + 1);
	L(i, 0, n) {
		sum += x[i];
		ll rest = m - sum;
		if (rest < 0) break;
		ll res = i + rest / minpr * 2;
		ans = max(ans, res);
	}
	cout << ans << '\n';
	return 0;
}
