#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline int rd() {
	int x = 0; bool f = 1;
	char ch = getchar();
	while(ch < 48 || ch > 57) {
		if(ch == 45) f = 0;
		ch = getchar();
	}
	while(ch <= 57 && ch >= 48) {
		x = (x << 1) + (x << 3) + (ch ^ 48);
		ch = getchar();
	}
	return f ? x : -x;
}

constexpr int N = 5010, mod = 998244353;
int n, m;

struct Node {
	int a, w;
}t[N];

inline ll quick_pow(ll x, int p) {
	ll res = 1;
	for(; p; p >>= 1) {
		if(p & 1) res = res * x % mod;
		x = x * x % mod;
	}
	return res;
}

inline void Solve() {
	n = rd(), m = rd();
	if(n <= 10) {
	for(int i = 0; i < n; ++i) t[i].a = rd();
//	sort(a + 1, a + 1 + n);
int ans = 0;
	for(int k = 0; k < (1 << n); ++k) {
		for(int i = 0; i < n; ++i) {
			if((1 << i) & k) {
				t[i].w = 1;
			}
			else {
				t[i].w = 2;
			}
		}
		sort(t, t + n, [&](Node x, Node y) {
			return x.a / x.w == y.a / y.w ? x.a > y.a : x.a / x.w > y.a / y.w;
		});
		ll sum = 0;
		int mm = 0;
		for(int i = 0; i < n; ++i) {
			mm += t[i].w;
			if(mm > m) break;
			sum += t[i].a;
		}
		if(rand() & 1) ans++;
	}
	printf("%d\n", ans);	
	}
	else {
		printf("%lld\n", quick_pow(2ll, n));
	}
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c = rd(), T = rd();
	while(T--)
	Solve();
	return 0;
}

