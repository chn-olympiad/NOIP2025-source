#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
using namespace std;
typedef long long LL;
typedef pair<double, LL> PLL;
const int N = 10010, mod = 998244353;
int c, T;
int n, m;
PLL a[N];
LL C[N][N]; 
bool cmp(PLL x, PLL y) {
	if (x.first != y.first) return x.first > y.first;
	return x.second < y.second;
}
LL qmi(LL a, LL k) {
	LL res = 1;
	for (; k; k >>= 1, a = a*a % mod)
		if (k & 1) res = res * a % mod;
	return res;
}
int find(PLL x) {
	int l = 1, r = n;
	while (l < r) {
		int mid = (l + r + 1) >> 1;
		if (a[mid].first > x.first || (a[mid].first==x.first&&a[mid].second<=x.second)) l = mid;
		else r = mid - 1;  
	}
	return r;
}

void solve() {
	LL res = 0;
	for (int i = 1; i <= n; i ++ ) {
		int x = find({a[i].first/2,i});
		LL maxv = (LL)(i - 1) * 2 + x - i;
		if (maxv < m - 1) continue;
		//for (int j = i + 1; j <= x; j ++ )
		if (i-1+x-i<maxv-m+1) continue;
		res = (res + C[i-1+x-i][maxv-m+1] * (x == n ? 1 : qmi(2, n-x)) %mod)%mod;
		//cout << i << ' ' << C[i-1+x-i][maxv-m+1] * (x == n ? 0 : qmi(2, n-x) - 1) << endl;
		//cout << i-1+x-i-1 << ' ' << maxv-m+1 << ' ' << qmi(2, n-x) << ' ' << i - 1 << ' ' << maxv-m+1-x+i << endl;
		if (maxv-m+1-x+i<=i-1)res = (res - C[i-1][maxv-m+1-x+i]*qmi(2, n-x)%mod + mod) % mod;
	}
	printf("%lld\n", ((qmi(2, n) - res) % mod + mod) % mod);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout); 
	scanf("%d%d", &c, &T);
	C[0][0] = 1;
	for (int i = 1; i <= 5e3; i ++ )
		for (int j = 0; j <= i; j ++ )
			if (!j) C[i][j] = 1;
			else C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % mod;
	C[0][0] = 1;
	while (T -- ) {
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; i ++ ) a[i] = {0.0, 0};
		for (int i = 1; i <= n; i ++ ) {
			LL x;scanf("%lld", &x); a[i].second = i; a[i].first = x;
		}
		sort(a + 1, a + n + 1, cmp);
		solve();
	}
	return 0;
}
