// 9:04(34m) AC 100
#include <bits/stdc++.h>
using namespace std;
#define int long long

int n, m;
const int N = 1e5 + 5;
struct Node {
	int x, y, z;
} a[N];

bool cmp(Node x, Node y) {
	return x.z < y.z;
}

void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i].x >> a[i].y, a[i].z = a[i].x + a[i].y;
	sort(a + 1, a + n + 1, cmp);
//	printf("LOG - %lld %lld\n", a[1].x, a[1].y);
	int ans = m / a[1].z * 2ll;
	m %= a[1].z;
	priority_queue<int, vector<int>, greater<int> > q;
	for (int i = 1; i <= n; i++) {
		q.push(a[i].x);
	}
	int tmpm = m;
	while (!q.empty() && tmpm >= q.top()) {
		tmpm -= q.top();
//		printf("Q.TOP = %lld\n", q.top());
		q.pop();
		ans++;
	}
	int nans = 0;
	do {
		ans = max(nans, ans);
		nans = ans;
		tmpm += a[1].z;
		nans -= 2;
		while (!q.empty() && tmpm >= q.top()) {
			tmpm -= q.top();
			q.pop();
			nans++;
		}
	} while (nans >= ans);
	printf("%lld\n", ans);
} 

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int t = 1;
//	cin >> t;
	while (t--) solve();
	return 0;
} 
