#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5, INF = 1e18;
struct Node {
	int a, b, id;
} p[N+5];
int n, m, ans, min_id = 1;
int s[N+5];
bool cmp(Node x, Node y) {
	return x.a < y.a;
}
signed main () {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i ++) {
		cin >> p[i].a >> p[i].b;
		p[i].id = i;
	}
	sort(p+1, p+1+n, cmp);
	for (int i = 1; i <= n; i ++) {
		int min_pr = p[min_id].a + p[min_id].b;
		if (p[i].a + p[i].b < min_pr) {
			min_id = i;
		}
	}
	int min_pr = p[min_id].a + p[min_id].b;
	int sum = 0;
	for (int i = 0; i < min_id; i ++) {
		sum += p[i].a;
		if (sum > m) break;
		int tmp_m = m, tmp_cnt = i;
		tmp_m -= sum;
		tmp_cnt += tmp_m / min_pr * 2;
		tmp_m -= tmp_m / min_pr * min_pr;
		if (tmp_m >= p[min_id].a) tmp_cnt ++;
		ans = max(ans, tmp_cnt);
	}
//	cout << min_id << ' ' << min_pr << ' ' << s[min_id] << ' ' << cnt << "\n";
	cout << ans;
	return 0;
}
