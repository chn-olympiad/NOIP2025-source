/*
能拿40我捐500 
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5e4 + 10;
const ll mod = 998244353;
struct node{
	ll x, i;
	bool operator<(const node a) const{
		return x < a.x;
	}
} A[N];
ll f[N];
ll fac[N], inv[N];
ll get_C(ll n, ll m) {
	if (m > n) return 0;
	return ((fac[n] * inv[n - m]) % mod) * inv[m] % mod;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ll c, T;
	ll n, m, ans;
	cin >> c >> T;
	f[0] = 1;
	for (int i = 1; i <= 5e3 + 10; i++) {
		f[i] = f[i - 1] * 2;
		f[i] %= mod;
	}
	ll flag1, flag2; 
	fac[0] = 1;
	inv[0] = 1;
	fac[1] = 1;
	inv[1] = 1;
	for (int i = 2; i <= 5e3 + 10; i++) inv[i] = (mod - mod / i) * inv[mod % i] % mod;
	for (int i = 2; i <= 5e3 + 10; i++) fac[i] = fac[i - 1] * i % mod, inv[i] = inv[i - 1] * inv[i] % mod;
	ll t1, t2;
	while (T--) {
		scanf("%lld%lld", &n, &m);
		ll flag1 = 1, flag2 = 1;
		for (int i = 1; i <= n; i++) {
			scanf("%lld", &A[i].x);
			A[i].i = i;	
			if (i != 1 && A[i - 1].x != A[i].x) flag1 = 0;
			if (A[i].x <= 5e8) flag2 = 0;
		}
		sort(A + 1, A + 1 + n);
		ans = f[n];
		if (flag2) {
			
		}  else if (m == 2 * n - 1 || flag1) {
		} else if (m == 2) {
			for (int i = 2; i < n; i++) {
				if (A[i].x * 2 <= A[n].x) continue;
				for (int j = 1; j < n; j++) {
					if (A[j].x + A[i].x >= A[n].x) {
						t1 = j - 1;
						break;
					}
				}
				for (int i = 0; i <= t1; i++) ans -= get_C(t1, i);
			}
		} else if (m == 2 * n - 2) {
			/*
			有一个数
			变成1之后
			买下了它。
			而且还有一个2比它贵
			所以无解情况是。
			确定有n-1个
			有一个1 排在前面，而且还有一个2比它贵
			*/ 
			if (A[1].x * 2 > A[2].x && A[1].x < A[2].x) ans--;
		}
		printf("%lld\n", ((ans % mod) + mod) % mod);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
