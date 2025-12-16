#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
	int x = 0, f = 1;
	char ch = getchar();
	while(!isdigit(ch)) { if(ch == '-') f = -1; ch = getchar(); }
	while(isdigit(ch)) { x = x * 10 + ch - '0'; ch = getchar(); }
	return x * f;
}
const int N = 5e3 + 100;
const int Mod = 998244353;
int qpow(int a, int b) {
	if(b == 0) return 1 % Mod;
	if(b & 1) return qpow(a, b - 1) * a % Mod;
	return qpow(a * a % Mod, b >> 1);
}
struct node { double v, id; } p[N];
inline bool cmp(node x, node y) {
	if(x.v != y.v) return x.v > y.v;
	return x.id < y.id;
}
int n, m, ans, _2[N], fr[N], ifr[N];
vector<node> t1, t2;
inline int C(int n, int m) {
	if(n < 0 || m < 0 || m > n) return 0;
	return fr[n] * ifr[m] % Mod * ifr[n - m] % Mod;
}
inline void chk(double v, int id) {
	t1.clear(), t2.clear();
	for(int i = 1; i <= n; ++i) {
		if(i == id) continue;
		if(cmp(p[i], {v, id})) t1.push_back(p[i]);
		else t2.push_back({p[i]});
	}
	int j = t2.size(), r = 0, ava = -1, c = 0, d = 0, e = -1;
	for(auto [iv, iid] : t1) if(cmp({iv, iid}, {v * 2, id})) ++d;
	for(auto [iv, iid] : t1) {
		if(cmp({iv, iid}, {v * 2, id})) --d;
		while(j - 1 >= 0 && iv + t2[j - 1].v < 2 * v) --j;
		if(j == -1) continue;
		r = _2[j];
		while(ava + 1 < c && cmp(t1[ava + 1], {iv * 2, iid})) ++ava;
		while(e + 1 < c && cmp(t1[e + 1], {v * 2, id})) ++e;
		if(d > 0) continue;
		int ned = m - 2 - c;
		r = r * C(ava, ned) % Mod;
		r = r * _2[c - (e - ava)] % Mod;
		++c;
		ans = (ans - r + Mod) % Mod;
	}
}
inline void solve() {
	n = read(), m = read(), ans = _2[n];
	for(int i = 1; i <= n; ++i) p[i] = {read(), i};
	sort(p + 1, p + 1 + n, cmp);
	for(int i = 1; i <= n; ++i) chk(p[i].v / 2.0, p[i].id);
	cout << ans << '\n';
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	_2[0] = fr[0] = 1;
	for(int i = 1; i <= 5000; ++i) fr[i] = fr[i - 1] * i % Mod;
	ifr[5000] = qpow(ifr[5000], Mod - 2);
	for(int i = 4999; ~i; --i) ifr[i] = ifr[i + 1] * (i + 1) % Mod;
	for(int i = 1; i <= 5000; ++i) _2[i] = _2[i - 1] * 2 % Mod;
	read();
	int T = read();
	while(T--) solve();
}