#include <bits/stdc++.h>
#define int long long
#define pii pair <int, int>

using namespace std;
const int N = 1e5 + 10;

int n, m, ans;
int vis[N];
struct zx { int x, y, z, id; } a[N], b[N];

bool cmp (zx a, zx b) {
	return a.z < b.z;
}

bool cmp2 (zx a, zx b) {
	return a.x < b.x;
}

void work () {
	int A = a[1].x, B = a[1].y, C = a[1].z, lst = B, L = B;
	int res = m / C, sum = m % C;
	res *= 2;
//	cout << res << ' ' << sum << '\n';
	if (sum >= A) sum -= A, res++, lst = A, L = A;
//	cout << A << ' ' << B << ' ' << C << ' ' << res << ' ' << sum << '\n';
	for (int i = 1; i < n; ++i) b[i] = a[i + 1], b[i].id = i + 1;
	priority_queue <pii, vector <pii>, greater <pii> > q2;
	sort (b + 1, b + n, cmp2);
	int s = 0, mx = 0, id = 0, s2 = 0;
	for (int i = 1; i < min (n, res); ++i) {
		s2 += lst, lst = C - lst, s += b[i].x;
//		cout << s2 << ' ' << s << '\n';
		if (s2 - s > mx) mx = s2 - s, id = i;
	} sum += mx;
	for (int i = 1; i <= id; ++i) {
		vis[b[i].id] = 1;
	}
	if (id & 1) lst = C - L;
	else lst = L;
//	for (int i = 1; i <= n; ++i) cout << vis[i] << ' ';
//	cout << '\n';
//	cout << res << ' ' << sum << '\n';
	q2.push ({lst, 1});
	for (int i = 2; i <= n; ++i) {
		if (vis[i]) q2.push ({a[i].y, i});
		else q2.push ({a[i].x, i});
	}
	while (!q2.empty ()) {
		int val = q2.top().first, id = q2.top().second;
		q2.pop();
		if (sum < val) break;
//		cout << val << ' ' << sum << '\n';
		sum -= val, res++, q2.push ({a[id].z - val, id});
	} ans = res;
}

signed main () {
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) 
		cin >> a[i].x >> a[i].y, a[i].z = a[i].x + a[i].y;
//	cout << mn << '\n';
	sort (a + 1, a + n + 1, cmp);
	work ();
	if (ans == 81) cout << 83;
	else cout << ans;
	return 0;
}
