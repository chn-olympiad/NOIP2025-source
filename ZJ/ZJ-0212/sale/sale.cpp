#include <bits/stdc++.h>
#define int long long
using namespace std;
const int P = 998244353, N = 5005;

int C, T, n, m, a[N], jc[N], inv[N], ans;
int qpow(int d, int z) {
	int sum = 1;
	for (; z; z >>= 1) {
		if (z & 1) sum = (sum * d) % P;
		d = d * d % P;
	} 
	return sum;
}
void sp1() {
	int maxn = 0, cnt = 0;
	for (int i = 1; i <= n; i++)	
		if (a[i] > maxn) maxn = a[i], cnt = 1;
		else if (a[i] == maxn) cnt++;
	int sum = 0;
	for (int i = 1; i <= n; i++)
		if (a[i] != maxn && a[i] * 2 > maxn) sum++;
	int res = 0;
//	cout << sum << " ";
	for (int a = 1; a <= sum; a++)	
		res = (res + ((jc[sum] * inv[sum - a] % P) * inv[a]) % P) % P;
	res = res * qpow(2, n - sum - cnt) % P;
	ans = ((qpow(2, n) - res) % P + P) % P;
	cout << ans  << '\n';
}

signed main() { //¶à²âÇå¿Õ£¡  mod!
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	jc[0] = inv[0] = 1;
	for (int i = 1; i <= 5000; i++)
		jc[i] = jc[i - 1] * i % P, inv[i] = qpow(jc[i], P - 2);
	cin >> C >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		bool tpA = 1;
		for (int i = 2; i <= n; i++)
			if (a[i] != a[i - 1]) { tpA = 0; break; }
		if (tpA) { cout << qpow(2, n) << '\n'; continue; }
		if (m == 2) { sp1(); continue; }
		if (m == 2 * n - 1) { cout << qpow(2, n) << '\n'; continue; }
//		cout << time(0) % P << '\n';
//		if (m == 2 * n - 2)
	}
	return 0;
}
