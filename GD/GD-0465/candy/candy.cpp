#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5+6, inf = 1e18;
int n, m, ans, mn = inf;
struct candy {
	int x, y;
	bool operator < (const candy& b)const {
		return x < b.x;
	}
} c[N];
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(0), cout.tie(0);
	ios::sync_with_stdio(0);
	cin >> n >> m;
	for(int i = 1; i <= n; i++) {
		cin >> c[i].x >> c[i].y;
		mn = min(mn, c[i].x+c[i].y);
	}
	sort(c+1, c+n+1);
	int sum = 0;
	for(int i = 0; i <= n; i++) {
		sum += c[i].x;
		if(sum > m) break;
		int lst = m-sum;
		ans = max(ans, lst/mn*2+i);
	}
	cout << ans;
	return 0;
} 
