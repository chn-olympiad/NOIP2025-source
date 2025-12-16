#include <bits/stdc++.h>
using namespace std;

#define ll long long
const int N = 5e5 + 10;
const int mod = 998244353;

int n, m;

int mul (int a, int b) { return 1ll * a * b % mod; }
int add (int a, int b) { return a + b >= mod ? a + b - mod : a + b; }
int dec (int a, int b) { return a - b < 0 ? a - b + mod : a - b; }

int qp (int a, int b) {
	int ans = 1;
	while (b) {
		if (b & 1) ans = mul(ans, a);
		a = mul(a, a);
		b >>= 1;
	}
	return ans;
}

int fac[N], ifac[N];

int C (int n, int m) { return mul(fac[n], mul(ifac[m], ifac[n - m])); }

int a[N];

bool cmp (int a, int b) { return a > b; }

struct conb { int base, val; }; // 产生 2 ^ k * base 的贡献， k 是小于 val 的 ai 的 个数。
vector < conb > qry;

bool cmpq (conb a, conb b) { return a.val < b.val; }

int pw[N];

void solve () {
	qry.clear();

	cin >> n >> m;

	for (int i = 1 ; i <= n ; i ++) cin >> a[i];

	sort (a + 1, a + 1 + n, cmp);

	// for (int i = 1 ; i <= n ; i ++) cerr << a[i] << ' '; cerr << '\n';

	int rgt = 1;
	a[n + 1] = 0;
	for (int p = 1 ; p <= n ; p ++) {
		while (a[rgt + 1] * 2ll > a[p]) rgt ++;

		// cerr << p << " rgt : " << rgt << '\n';

		int mm = m - (p - 1); // 必须贡献 1 / 2 的数字

		if (mm < 0) break;

		for (int k = p + 1 ; k <= rgt ; k ++) { // w[k] 是最后一个
			if (k - 1 >= mm - 1) {
				// cerr << "Now " << p << ' ' << k << ' ' << a[p] - a[k] << '\n';
				if (a[p] - a[k] > 0)	
					qry.push_back ({C(k - 2, mm - 2), a[p] - a[k]});
			} 
		}
	}

	sort (qry.begin(), qry.end(), cmpq);

	int ans = 0;

	int now = n;
	for (auto [base, val] : qry) {
		while (a[now] < val && now != 0) now --;
		// cerr << base << ' ' << val << '\n';
		ans = add (ans, mul(base, pw[n - now]));
	}

	cout << dec(pw[n], ans) << '\n';
}

const int V = 1e4;

void init () {
	pw[0] = 1;
	for (int i = 1 ; i <= V ; i ++) pw[i] = mul(pw[i - 1], 2);

	fac[0] = 1;
	for (int i = 1 ; i <= V ; i ++) fac[i] = mul (fac[i - 1], i);
	ifac[V] = qp (fac[V], mod - 2);
	for (int i = V - 1 ; i >= 0 ; i --) ifac[i] = mul(ifac[i + 1], i + 1);
}

signed main() {
	ios :: sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	init();

	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);

	int t = 1, c;
	cin >> c >> t;
	while (t --) solve();
}

/*


*/