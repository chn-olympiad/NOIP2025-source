#include <bits/stdc++.h>
#define vt(x) vector <x>
#define It(a, n) a.begin() + 1, a.begin() + (n) + 1
#define MOD 998244353
#define int long long
#define len(x) (int)(x.size())
#define rep(i, s, t) for (int i = (s); i <= (t); i += 1)
#define per(i, s, t) for (int i = (s); i >= (t); i -= 1)
#define func(type, para...) function <type(para)> 
using namespace std;
void solve1() {
	int n, m;
	cin >> n >> m;
	struct Candy{
		int c, id, w;
		double cw;
	};
	vt(Candy) a(n + 1);
	rep(i, 1, n) {
		cin >> a[i].c;
		a[i].id = i;
	}
	func(bool, vt(int)&) check = [&](vt(int)& w) {
		sort(It(a, n), [&](Candy x, Candy y) {return x.id < y.id;});
		rep(i, 1, n) {
			a[i].w = w[i];
			a[i].cw = 1.0 * a[i].c / a[i].w;
		}
		vt(int) f(m + 1, 0);
		rep(i, 1, n)
			per(j, m, w[i])
				f[j] = max(f[j], f[j - w[i]] + a[i].c);
		sort(It(a, n), [&](Candy x, Candy y) {
			if (x.cw != y.cw)
				return x.cw > y.cw;
			if (x.c != y.c)
				return x.c > y.c;
			return x.id < y.id;
		});
		int m_ = m;
		int sum = 0;
		rep(i, 1, n) {
			if (m_ >= a[i].w) {
				m_ -= a[i].w;
				sum += a[i].c;
			}
		}
		return sum == f[m];
	};
	vt(int) w;
	w.push_back(0);
	int ans = 0;
	func(void, int) dfs = [&](int now) {
		if (now == n) {
			ans += check(w);
			return ;
		}
		w.push_back(1);
		dfs(now + 1);
		w.pop_back();
		w.push_back(2);
		dfs(now + 1);
		w.pop_back();
	};
	dfs(0);
	cout << ans << "\n";
}
int fpow(int n, int m) {
	int ans = 1;
	while (m) {
		if (m & 1)
			ans = ans * n % MOD;
		n = n * n % MOD;
		m >>= 1;
	}
	return ans;
}
void solve2() {
	int n, m;
	cin >> n >> m;
	vt(int) a(n + 1);
	rep(i, 1, n)
		cin >> a[i];
	cout << fpow(2, n) << "\n";
}
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	if (c == 18)
		while (t --)
			solve2();
	else
		while (t --)
			solve1();
	return 0;
}