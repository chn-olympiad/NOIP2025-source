#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 5e4 + 10;
__int128 MOD;
int n, m;
int a[N];
int sum[N];

struct Que{
	int L, R, id;
} q[1030];

void write(__int128 res) {
	string s = "";
	while (res > 0) {
		char c = res % 10 + '0';
		s.push_back(c);
		res /= 10;
	}
	reverse(s.begin(), s.end());
	cout << s << endl;
	return ;
} 

int qpow(int a, int b){
	int res = 1;
	while (b) {
		if (b & 1) res = res * a;
		a = a * a;
		b >>= 1;
	}
	return res;
}

void Solve()
{
	cin >> n;
	for (int i = 1; i <= n; i ++ ) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	cin >> m;
	bool fA = 1;
	for (int i = 1; i <= m; i ++ ) {
		int L, R ; cin >> L >> R;
		q[i] = {L, R, i}; 
		if (L != R) {
			fA = 0;
		}
	}
	if (n <= 3000 && m <= 100) {
		for (int i = 1; i <= m; i ++ ) {
			int L = q[i].L, R = q[i].R;
			__int128 ans = 0;
			for (int i = 1; i <= n; i ++ ) {
				__int128 res = LLONG_MIN;
				for (int len = L; len <= R; len ++ ) {
					for (int k = max(1ll, i - len + 1); k <= min(n, i + len - 1); k ++ ) {
						res = max(res, (__int128)(sum[k + len - 1] - sum[k - 1]));
					}
				}
				if (i == 1) ans = res * i % MOD;
				else {
					if (res < 0) {
						ans = ans ^ ((i * res + MOD) % MOD);
					} else {
						ans = ans ^ (i * res % MOD);
					}
				}
			}
			write(ans);
		}
		return ;
	}
	if (fA) { // L = R
		for (int i = 1; i <= m; i ++ ) {
			int L = q[i].L, R = q[i].R;
			__int128 ans = 0;
			for (int i = 1; i <= n; i ++ ) {
				__int128 res = LLONG_MIN;
				int len = L;
					for (int k = max(1ll, i - len + 1); k <= min(n, i + len - 1); k ++ ) {
						res = max(res, (__int128)(sum[k + len - 1] - sum[k - 1]));
				}
				if (i == 1) ans = res * i % MOD;
				else {
					if (res < 0) {
						ans = ans ^ ((i * res + MOD) % MOD);
					} else {
						ans = ans ^ (i * res % MOD);
					}
				}
			}
			write(ans);
		}
		return ;
	}
}

signed main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(NULL);
	cin.tie(0); cout.tie(0);
	MOD = 1;
	for (int i=1;i<=64;i++)MOD*=2;
	Solve();
	return 0;
}

