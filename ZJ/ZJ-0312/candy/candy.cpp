#include <bits/stdc++.h>
#define int long long
#define File(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
#define rep(i, l, r) for (int i = (l), i##END = (r); i <= i##END; i ++)
#define dwn(i, r, l) for (int i = (r), i##END = (l); i >= i##END; i --)
using namespace std;

const int N = 1e5 + 5;
int a[N], b[N], c[N], id[N], d[N], n, m;
int ans = 0; bool vis[N];

bool cmp(int x, int y){
	return a[x] < a[y];
}

signed main(){
	File("candy");
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> n >> m;
	rep(i, 1, n) cin >> a[i] >> b[i];
	rep(i, 1, n) c[i] = a[i] + b[i];
	int mx = 0; c[0] = 1e18;
	rep(i, 1, n) if (c[i] < c[mx]) mx = i;
	rep(i, 1, n) id[i] = i;
	sort(id + 1, id + n + 1, cmp);
	int Pos = 0;
	rep(i, 1, n - 1)
		if (a[id[i]] + a[id[i + 1]] < c[mx])
			{ if (m >= a[id[i]]) m -= a[id[i]], vis[id[i]] = 1, ans ++; }
	if (n > 1 && a[id[n - 1]] + a[id[n]] < c[mx])
		if (m >= a[id[n]]) m -= a[id[n]], vis[id[n]] = 1, ans ++;
	vector<int> vec;
	int P = m / c[mx]; ans += 2 * P; m -= c[mx] * P;
	rep(i, 1, n) if (vis[i]) d[i] = b[i]; else d[i] = a[i];
	sort(d + 1, d + n + 1);
	rep(i, 1, n) if (m >= d[i]) m -= d[i], ans ++;
	cout << ans;
	return 0;
}
