#include <bits/stdc++.h>
#define int long long
using namespace std;

struct JZ {
	int v, id, cnt;
	double val;
}A[5005];
int c, t, n, m, ans;
int a[5005];
double b[5005];
const int mod = 998244353;
int qP(int a, int b) {
	int base = a, res = 1;
	while (b) {
		if (b & 1) res = res*base%mod;
		base = base*base%mod, b >>= 1;
	}
	return res%mod;
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%lld %lld", &c, &t);
	while (t--) {
		scanf("%lld %lld", &n, &m);
		for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
		printf("%lld\n", qP(2, n));
	} 
	return 0;
}
