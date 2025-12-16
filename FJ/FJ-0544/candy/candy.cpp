#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, m, res, ans;
struct node {
	int x, y, z, id;
}a[100001], b[100001];
bool cmp(node a, node b) {
	return a.z < b.z;
}
bool cmp2(node a, node b) {
	return a.x < b.x;
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) cin >> a[i].x >> a[i].y, a[i].z = a[i].x + a[i].y, a[i].id = i;
	for(int i = 1; i <= n; i ++) b[i] = {a[i].x, a[i].y, a[i].z, a[i].id};
	sort(a + 1, a + n + 1, cmp);
	sort(b + 1, b + n + 1, cmp2);
	bool flag = 0;
	for(int i = 0; i <= n; i ++) {
		res += b[i].x;
		if(res > m) continue;
		int ans1 = (m - res) / a[1].z;
		ans = max(ans, ans1 * 2 + i - flag);
	}
	res = 0;
	for(int i = 0; i <= n; i ++) {
		res += b[i].x;
		if(res > m) break;
		ans = max(ans, i);
	}
	cout << ans;
	return 0;
}
/*
2 10
4 1
3 3
*/
