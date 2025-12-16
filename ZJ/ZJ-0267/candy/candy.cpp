#include <bits/stdc++.h>
#define int long long
#define File(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
#define REP(i, a, b) for (int i = a; i <= b; i ++)
#define PER(i, a, b) for (int i = a; i >= b; i --)
using namespace std;
const int N = 1e5 + 10;
struct node{
	int p, w;
	bool operator < (const node & a) const {
		return a.w > w;
	}
};
int x[N], y[N], mn = INT_MAX;
priority_queue<node> q;
signed main() {
	File("candy");
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int n, m; cin >> n >> m;
	int cnt = 0, Xmx = 0, end = 1, fl = 0;
	REP(i, 1, n) {
		cin >> x[i] >> y[i];
		if (mn > x[i] + y[i]) {
			mn = x[i] + y[i];
			Xmx = x[i];
			fl = i;
		}
		else if (mn == x[i] + y[i]) {
			if (Xmx < x[i]) {
				Xmx = x[i];
				fl = i;
			}
		}
		mn = min(mn, x[i] + y[i]);
	}
	//cout << fl << ' ';
	vector<int> tan;
	tan.push_back(0);
	REP(i, 1, n) if (i != fl) tan.push_back(x[i]);
	sort(tan.begin(), tan.end());
	for (int i = 1; i + 1 <= n - 1; i += 2) {
		if (tan[i] + tan[i + 1] < mn) m -= tan[i] + tan[i + 1], cnt += 2;
		else {
			end = i;
			break;
		}
	}
	int ys = m % mn;
	int ans = m / mn * 2 + cnt + (ys >= tan[end]);
	if (ys >= tan[end]) return cout << ans, 0;
	else {
		m += tan[end - 1];
		cnt --;
		cout << max(ans, m / mn * 2 + cnt);
	}
	return 0;
}

/*
#include <bits/stdc++.h>
#define int long long
#define File(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
#define REP(i, a, b) for (int i = a; i <= b; i ++)
#define PER(i, a, b) for (int i = a; i >= b; i --)
using namespace std;
const int N = 1e5 + 10;
struct node{
	int p, w;
	bool operator < (const node & a) const {
		return a.w > w;
	}
};
int x[N], y[N], mn = INT_MAX;
priority_queue<node> q;
signed main() {
	File("candy6");
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int n, m; cin >> n >> m;
	int cnt = 0, end = 1;
	REP(i, 1, n) cin >> x[i] >> y[i], mn = min(mn, x[i] + y[i]);
	sort(x + 1, x + 1 + n);
	for (int i = 1; i + 1 <= n; i += 2) {
		if (x[i] + x[i + 1] < mn) m -= x[i] + x[i + 1], cnt += 2;
		else {
			end = i;
			break;
		}
	}
	cout << m << ' ' << mn << ';' << m % mn << ' ' << x[end] << '\n';
	cout << m / mn * 2 + cnt + (m % mn >= x[end]);
	return 0;
}*/
