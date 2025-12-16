#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 5;
int n, m, a[N][2], id[N], id1[N];
bool check(int x) {
	int res = 1e18 + 1;
	if (x % 2 == 0) {
		if (x / 2 <= m / (a[id[1]][0] + a[id[1]][1])) {
			res = min(res, x / 2 * (a[id[1]][0] + a[id[1]][1]));
		}
	}
	int sum = 0;
	for (int i = 1; i <= n; i++) {
		sum += a[id1[i]][0];
		if ((x - i) % 2 == 0) {
			if ((x - i) / 2 <= (m - sum) / (a[id[1]][0] + a[id[1]][1])) {
				res = min(res, sum + (x - i) / 2 * (a[id[1]][0] + a[id[1]][1]));
			}
		}
			
	}
	return res <= m;
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i][0] >> a[i][1];
	}
	for (int i = 1; i <= n; i++) {
		id[i] = i;
		id1[i] = i;
	}
	sort(id + 1, id + 1 + n, [](int x, int y){
		return a[x][0] + a[x][1] < a[y][0] + a[y][1];
	});
	sort(id1 + 1, id1 + 1 + n, [](int x, int y){
		return a[x][0] < a[y][0];
	});
	int l = 0, r = 1e18;
	while (l < r) {
		int mid = (l + r + 1) / 2;
		if (check(mid)) {
			l = mid;
		} else {
			r = mid - 1;
		}
	}
	cout << l;
	return 0;
} 
