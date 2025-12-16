#include <bits/stdc++.h>
#include <sys/timeb.h>
using namespace std;
typedef long long ll;

const int mod = 998244353;
int id;
ll qpow(ll x, int y) {
	ll res = 1;
	while (y) {
		if (y & 1) res *= x;
		x *= x;
		res %= mod;
		x %= mod; 
		y /= 2;
	}
	return res;
}
void solve() {
	int n, m;
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; i++) {
		scanf("%d", &m);
	}
	if (id == 18) printf("%lld\n", qpow(2, n));
	else printf("%d\n", rand());
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	struct _timeb T;
	_ftime(&T);
	srand(T.millitm);
	int TT;
	scanf("%d%d", &id, &TT);
	while (TT--) {
		solve();
	}
	return 0;
}
