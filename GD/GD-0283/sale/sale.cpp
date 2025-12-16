#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
// #define int long long
const int N = 5e3 + 10, mod = 998244353;
int testid, n, m, A[N];
ll F1[N], F2[N];

ll get0 (vector<bool> &B) {
	int n1 = 0, n2 = 0;
	ll ans = 0;
	for (int i = 1; i <= n; i++) {
		if (B[i]) {
			F2[n2 + 1] = A[i] + F2[n2];
			n2++;
			if (n2 * 2 <= m) {
				ans = max(ans, F2[n2]);
			}
		}
		else {
			F1[n1 + 1] = A[i] + F1[n1];
			n1++;
			if (n1 <= m) {
				ans = max(ans, F1[n1]);
			}
		}
	}
	// for (int i = 0; i <= n1; i++)
	// 	cout << F1[i] << " ";
	// cout << endl;
	// for (int i = 0; i <= n2; i++)
	// 	cout << F2[i] << " ";
	// cout << endl;
	for (int i = 0; i <= n2; i++) {
		if (m - i * 2 > n1) continue;
		if (m - i * 2 < 0) break;
		ans = max(F2[i] + F1[m - i * 2], ans);
	}
	// cout << "get0 : " << ans << " ";
	return ans;
}

ll get1 (vector<bool> &B) {
	vector<pair<int,bool>> C(n + 10);
	for (int i = 1; i <= n; i++) {
		C[i] = {A[i], B[i]};
	}
	sort(C.begin() + 1, C.begin() + 1 + n, [&](pair<int, bool> x, pair<int, bool> y) {
		if (x.first * (y.second + 1) == y.first * (x.second + 1)) 
			return x.first > y.first;
		else 
			return (x.first * (y.second + 1) > y.first * (x.second + 1));
	});
	int mm = m; ll ans = 0;
	for (int i = 1; i <= n; i++) {
		if (mm >= C[i].second + 1) {
			mm -= C[i].second + 1;
			ans += C[i].first;
		}
	}
	// cout << "get1: " << ans << endl;
	return ans;
	// int i = 1, j = 1, mm = m;
	// while (i <= n && B[i]) i++;
	// while (j <= n && !B[j]) j++;
	// ll ans = 0;
	// while (mm > 0 && !(i > n && j > n)) {
	// 	bool flag;

	// 	if (i <= n && j <= n) {
	// 		flag = (mm >= 2 && A[j] >= A[i] * 2);
	// 	}
	// 	else if (i > n) {
	// 		flag = 1;
	// 	}
	// 	else {
	// 		flag = 0;
	// 	}
	// 	// cout << "flag: " << flag << " ";

	// 	if (flag) {
	// 		ans += A[j]; mm -= 2;
	// 		j++;
	// 		while (j <= n && !B[j]) j++;
	// 	}
	// 	else {
	// 		ans += A[i]; mm -= 1;
	// 		// cout << "A[" << i << "]: " << A[i] << " ";
	// 		i++;
	// 		while (i <= n && B[i]) i++;
	// 	}
	// }
	// // cout << "get1: " << ans << endl;
	// return ans;
}

void solve_1to5 () {
	vector<bool> B(n + 3);
	int res = 0;
	for (int i = 0; i < (1 << n); i++) {
		for (int j = 0; j < n; j++) {
			B[j + 1] = (i & (1 << j));
			// cout << B[j + 1];
		}
		// cout << "\n";
		ll tmp0 = get0(B), tmp1 = get1(B);
		res += (tmp0 <= tmp1);
		if (tmp0 < tmp1) {
			// cout << "mother\n";
			// exit(0);
		}
	}
	cout << "" << res << "\n";
}

int fpow (int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) res = 1ll * res * a % mod;
		a = 1ll * a * a % mod; b >>= 1;
	}
	return res;
}

void solve () {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> A[i];
	}
	sort(A + 1, A + 1 + n, greater<int>());

	if (n <= 10) { solve_1to5(); return; }
	else if (testid == 18) {
		cout << fpow(2, n) << "\n";
	}
	else if (testid == 16 && m == 2 * n - 1) {
		vector<bool> B(n + 3);
		for (int i = 1; i <= n; i++) {
			B[i] = 1;
		}
		int tmp = (fpow(2, n) - (get0(B) > get1(B)));
		if (tmp < 0) tmp += mod;
		cout << tmp << "\n";
	}
	else if (testid == 17 && m == 2 * n - 2) {
		vector<bool> B(n + 3);
		for (int i = 1; i <= n; i++) {
			B[i] = 1;
		}
		int tmp = (fpow(2, n) - (get0(B) > get1(B)));
		for (int i = 1; i <= n; i++) {
			B[i] = 0;
			tmp -= (get0(B) > get1(B));
			B[i] = 1;
		}
		if (tmp < 0) tmp += mod;
		cout << tmp << "\n";
	}
}

signed main () {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	// ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);

	int t; cin >> testid >> t; 
	while (t--) solve();
}
