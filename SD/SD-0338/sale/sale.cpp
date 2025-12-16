#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read() {
	char c = getchar();
	ll x = 0, f = 1;
	while(!isdigit(c)) {
		if(c == '-')
			f = -1;
		c = getchar();
	}
	while(isdigit(c)) {
		x = (x << 1) + (x << 3) + (c ^ 48);
		c = getchar();
	}
	return x * f;
}
const int mod = 998244353;
const int N = 5005;
int id, T, n, m;
int ans0;
struct Num {
	ll val;
	int t, id;
} p[11];
bool cmp(Num x, Num y) {
	if(x.val * 2 / x.t == y.val * 2 / y.t)
		return x.val > y.val;
	return x.val * 2 / x.t > y.val * 2 / y.t;
}
bool cmp2(Num x, Num y) {
	return x.id < y.id;
}
ll f[21];
ll Maxwork() {
	for(int i = 0; i <= m; ++i)
		f[i] = 0;
	for(int i = 1; i <= n; ++i) 
		for(int j = m; j >= p[i].t; --j) 
			f[j] = max(f[j], f[j - p[i].t] + p[i].val);
	return f[m];
}
bool check() {
	sort(p + 1, p + n + 1, cmp);
	ll res = 0, tmp = m;
	for(int i = 1; i <= n; ++i) {
		if(p[i].t <= tmp) {
			tmp -= p[i].t;
			res += p[i].val;
		}
	}
	sort(p + 1, p + n + 1, cmp2);	
	ll res2 = Maxwork();
	return res == res2;
}
void dfs(int now) {
	if(now > n) {
		if(check())
			ans0++;
		return ;
	}
	p[now].t = 1;
	dfs(now + 1);
	p[now].t = 2;
	dfs(now + 1);
}
int qpow(int x, int k) {
	int res = 1;
	while(k) {
		if(k & 1) res = 1ll * res * x % mod;
		x = 1ll * x * x % mod;
		k >>= 1;
	}
	return res;
}
void solve() {
	ans0 = 0;
	n = read(), m = read();
	if(id >= 1 && id <= 5) {
		for(int i = 1; i <= n; ++i) 
			p[i].val = read(), p[i].id = i;
		dfs(1);
		cout << ans0 << '\n';
	}
	if(id == 18) {
		cout << qpow(2, n) << '\n';
	}
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	id = read(), T = read();
	while(T--) 
		solve();
	return 0;
}
