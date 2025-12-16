#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5 + 5;

int n, m, ans;
struct node{
	int a, b;
}c[N];

bool cmp(node a, node b) {
	return a.a < b.a;
}

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	cin >> n >> m;
	for (int i = 1; i <= n; ++i)
		cin >> c[i].a >> c[i].b;
		
	sort(c + 1, c + 1 + n, cmp);
	
	int mn = 1e18;
	for (int i = 1; i <= n; ++i) 
		mn = min(mn, c[i].a + c[i].b);
	
	int s = 0;
	for (int i = 0; i <= n; ++i) {
		s += c[i].a;
		ans = max(ans, i + (m - s) / mn * 2);
	}
	
	cout << ans;
	return 0;
}
