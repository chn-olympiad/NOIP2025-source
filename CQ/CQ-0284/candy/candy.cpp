#include <bits/stdc++.h>
#define LL long long
#define PII pair<int, int>
#define PLI pair<LL, int>
#define PLL pair<LL, LL>
using namespace std;
const int N = 1e5;
int n; 
LL m, a[N + 5], b[N + 5]; 

inline void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i] >> b[i];
		b[i] += a[i];
	}
	sort(a + 1, a + n + 1);
	sort(b + 1, b + n + 1);
	LL cnt = m / b[1]; LL can = m - cnt * b[1]; LL ans = cnt * 2;
	for (int i = 1; i <= n; i++) {
		if (can >= a[i]) ans++, can -= a[i];
		else {
			if (i == n) break;
			if (a[i] + a[i + 1] < b[1]) can = can + b[1] - a[i] - a[i + 1], cnt--, i++;
		}
	}
	cout << ans << "\n";
}
int main() {
//	freopen("candy7.in", "r", stdin);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
	int t = 1;
	//cin >> t;
	while (t--) solve();
	return 0;
}

