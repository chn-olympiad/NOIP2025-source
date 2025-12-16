// candy

#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 1e5 + 10;
struct T {
	int x, y;
	
	friend bool operator < (const T &x, const T &y) {
		if (x.x != y.x) return x.x < y.x;
		return x.y < y.y;
	}
}gA[N];
int gX[N], gC[N];

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	
	int n, m;
	cin >> n >> m;
	
	int mn = 1e18;
	for (int i = 1; i <= n; i++)
		cin >> gA[i].x >> gA[i].y, mn = min(mn, gA[i].x + gA[i].y);
	
	sort(gA + 1, gA + n + 1);
	
	for (int i = 1; i <= n; i++)
		gC[i] = gC[i - 1] + gA[i].x;
	
	int ans = 0;
	for (int i = 0; i <= n; i++)
		ans = max(ans, i + (m - gC[i]) / mn * 2);
	
	cout << ans << endl;
	return 0;
} 
