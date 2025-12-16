#include <bits/stdc++.h>

#define ll long long

using namespace std;

const int N = 1e5 + 10;

ll m, ans, sum;

ll n, minn = 1e18;

ll x[N];

int main () {
	freopen ("candy.in", "r", stdin), freopen ("candy.out", "w", stdout);
	ios :: sync_with_stdio (false), cin.tie (0), cout.tie (0);
	
	cin >> n >> m;
	for (int i = 1, y; i <= n; ++ i)
		cin >> x[i] >> y, minn = min (minn, x[i] + y);
	
	sort (x + 1, x + 1 + n);
	
	for (int i = 0; i <= n; ++ i) {
		sum += x[i];
		if (m < sum) break;
		ans = max (ans, i + (m - sum) / minn * 2);
	}
	
	cout << ans << endl;
	
	return 0;
} 
