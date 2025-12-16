#include <bits/stdc++.h>

#define fi first
#define se second
#define ll long long
#define pb push_back
#define all(_) (_.begin(), _.end())
#define cmax(_, __) (_ = max(_, __))
#define cmin(_, __) (_ = min(_, __))
#define rep(_, __, ___) for (int _ = (__); _ <= (___); _++)

bool stmb;

using namespace std;

const int N = 100010;

int n;
ll m;
ll x[N], y[N];

void FileIO() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
}

template <typename type>
void read(type &res) {
	type x = 0, f = 1;
	char c = getchar();
	for (; c < 48 || c > 57; c = getchar()) f = (c == '-') ? -f : f;
	for (; c > 47 && c < 58; c = getchar()) x = (x << 3) + (x << 1) + (c ^ 48);
	res = f * x;
}

template <typename type, typename ...Args>
void read(type &x, Args &...args) {read(x); read(args...);}

namespace Subtask1 { // 15
	int f[N];
	bool check() {
		rep (i, 1, n) 
			if (x[i] != y[i]) 
				return false;
		return true;
	}
	void solve() {
		ll minv = LLONG_MAX;
		rep (i, 1, n) cmin(minv, x[i]);
		printf("%lld", m / minv);
	}
}

namespace Subtask2 { // 5
	inline bool check() {return n == 1;}
	void solve() {
		ll ans = 0;
		ans += m / (x[1] + y[1]) * 2;
		m -= m / (x[1] + y[1]) * (x[1] + y[1]);
		if (ans > x[1]) ans++;
		printf("%lld", ans);
	}
}

namespace Subtask3 { // 90
	ll ans = 0;
	ll minv = LLONG_MAX;
	ll s[N];
	bool v[N];
	vector<ll> num;
	int Find(int x) {
		int l = 1, r = n, res = -1;
		while (l <= r) {
			int mid = (l + r) >> 1;
			if (x >= s[mid]) res = mid, l = mid + 1;
			else r = mid - 1;
		}
		return res;
	}
	void Solve(ll cnt) {
		ll sum = 0;
		ll res = m - (minv * cnt);
		int pos = Find(res);
//		if (pos == -1) return;
		if (pos == -1) pos = 0;
		res -= s[pos];
		sum += pos;
		sum += cnt * 2;
		cmax(ans, sum);
	}
	void solve() {
		num.pb(-1);
		rep (i, 1, n) num.pb(x[i]);
		rep (i, 1, n) cmin(minv, x[i] + y[i]);
//		cerr << minv << '\n';
		ll cnt = m / minv;
		sort(num.begin(), num.end());
		rep (i, 1, n) s[i] = s[i - 1] + num[i];
		rep (i, 0, cnt) Solve(i);
		printf("%lld", ans);
	}
}

bool edmb;

int main() {
	cerr << (&stmb - &edmb) / 1024.0 / 1024.0 << '\n';
//	double st = clock();
//	cerr << __lg(100000) << '\n';
	FileIO();
	read(n, m);
	rep (i, 1, n) read(x[i], y[i]);
//	if (Subtask1::check()) Subtask1::solve();
//	else if (Subtask2::check()) Subtask2::solve();
//	else 
	Subtask3::solve();
//	double ed = clock();
//	cerr << "Time: " << ed - st << "ms\n";
	return 0;
}
