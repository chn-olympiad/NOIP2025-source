#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i, s, t) for (int i = s; i <= t; i++)
#define pre(i, s, t) for (int i = s; i >= t; i--)
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int t; cin >> t;
	for (int n, m; t-- && cin >> n >> m;) {
		cout << n * (n - 1) / 2 << '\n'; 
	}
	return 0;
}

