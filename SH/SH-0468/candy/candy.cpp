#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 100010
int n, m, x[N], y[N], minn = 1e15, pos, ans;
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
		if(x[i] + y[i] < minn)
			minn = x[i] + y[i], pos = i;
	}
	for(int i = 1; i <= n; i++)
		if(x[i] <= minn / 2)
			m -= x[i], ans++;
	cout << ans + m * 2 / minn << endl;
	return 0;
} 
