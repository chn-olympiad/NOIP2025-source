#include <bits/stdc++.h>
#define REP(i, a, b)  for(int i = a; i <= b; i++)
#define ll long long
#define pii pair<int, int>
using namespace std;
const int maxn = 5005;
const int maxm = 50;
const int modn = 998244353;
int c, T, n, m;
int a[maxn];
pii b[maxn];
ll mul[maxn], inv[maxn];

ll qpow(int p, int x){
	ll base = p;
	ll ans = 1;
	while (x > 0){
		if (x & 1){
			ans = (ans * base) % modn;
		}
		base = (base * base) % modn;
		x >>= 1;
	}
	return ans;
}

bool cmp(int x, int y){
	return x > y;
}

int C(int m, int n){
	ll ans = (mul[n] * inv[m]) % modn * inv[n - m] % modn;
	return (ans + modn) % modn;
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
//	freopen("sale.in", "r", stdin);
//	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> T;
	while (T--){
		cin >> n >> m;
		mul[0] = 1;
		inv[0] = 1;
		REP(i, 1, n){
			cin >> a[i];
			mul[i] = (mul[i - 1] * i) % modn;
			inv[i] = qpow(mul[i], modn - 2);
		}
		if (m == 2 * n - 1 || m == 1){
			cout << (qpow(2, n) + modn) % modn << endl;
			continue;
		}
		sort(a + 1, a + n + 1, cmp);
		ll ans = 0;
		REP(i, max(0, m - n), m / 2){
			int tmp = a[m - i];
			int l = m - i + 1, r = n, mid;
			while (l < r){
				mid = (l + r) >> 1;
				if (mid < tmp / 2){
					r = mid - 1;
				}
				else if (mid >= tmp / 2){
					l = mid + 1;
				}
			}
			ans = (C(i, m - i) * qpow(2, n - l + 1) * (qpow(2, l - m + i - 1) - l + m - i + 2) % modn + ans) % modn;
		}
		cout << ans << endl;
	}
	return 0;
}
