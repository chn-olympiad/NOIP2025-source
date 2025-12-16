#include <bits/stdc++.h>
using namespace std;
const long long inf = 1e18;
using ull = unsigned long long;
bool vis[50005];
vector<int> v[50005];
multiset<long long> s;
int n, m, ql, qr, a[50005];
struct Node {
	long long x, v;
};
ull ans;
vector<Node> b[50005];
long long pre[50005], res[50005];
struct ST {
	long long mx[16][50005], mn[16][50005];
	void init() {
		for(int i = 0; i <= n; i++)
			mx[0][i] = mn[0][i] = pre[i];
		for(int i = 1; i < 16; i++)
			for(int j = 0; j + (1 << i) - 1 <= n; j++)
				mx[i][j] = max(mx[i - 1][j], mx[i - 1][j + (1 << i - 1)]), mn[i][j] = min(mn[i - 1][j], mn[i - 1][j + (1 << i - 1)]);
		return;
	}
	long long querymx(int l, int r) {
		int p = __lg(r - l + 1);
		return max(mx[p][l], mx[p][r - (1 << p) + 1]);
	}
	long long querymn(int l, int r) {
		int p = __lg(r - l + 1);
		return min(mn[p][l], mn[p][r - (1 << p) + 1]);
	}
}S;
struct Tree {
	long long t[200005];
	void build(int x, int l, int r) {
		t[x] = -inf;
		if(l == r)
			return;
		int mid = l + r >> 1;
		return build(x << 1, l, mid), build(x << 1 | 1, mid + 1, r);
	}
	void addtag(int x, long long v) {
		t[x] = max(t[x], v);
		return;
	}
	void pushdown(int x) {
		if(t[x] > -inf)
			addtag(x << 1, t[x]), addtag(x << 1 | 1, t[x]), t[x] = -inf;
		return;
	}
	void update(int cur, int l, int r, int x, int y, long long v) {
		if(l > y || r < x)
			return;
		if(x <= l && r <= y)
			return addtag(cur, v);
		int mid = l + r >> 1;
		return pushdown(cur), update(cur << 1, l, mid, x, y, v), update(cur << 1 | 1, mid + 1, r, x, y, v);
	}
	void query(int x, int l, int r) {
		if(l == r) {
			ans ^= (ull)l * t[x];
			return;
		}
		int mid = l + r >> 1;
		return pushdown(x), query(x << 1, l, mid), query(x << 1 | 1, mid + 1, r);
	}
}T;
void f(int l, int r) {
	if(l == r) {
		if(ql == 1)
			res[l] = max(res[l], 1ll * a[l]);
		return;
	}
	int mid = l + r >> 1;
	for(int i = mid; i >= l; i--) {
		int lt = max(ql - (mid - i + 1), 0), rt = min(r - mid, qr - (mid - i + 1));
		if(lt <= rt) {
			auto mx = S.querymx(mid + lt, mid + rt);
			T.update(1, 1, n, i, mid, mx - pre[i - 1]);
		}
	}
	for(int i = mid + 1; i <= r; i++) {
		int lt = max(ql - (i - mid), 0), rt = min(mid - l + 1, qr - (i - mid));
		if(lt <= rt) {
			auto mn = S.querymn(mid - rt, mid - lt);
			T.update(1, 1, n, mid + 1, i, pre[i] - mn);
		}
	}
	return f(l, mid), f(mid + 1, r);
}
int main() {
	freopen("test.in", "r", stdin);
	freopen("bf.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n;
	for(int i = 1; i <= n; i++)
		cin >> a[i], pre[i] = pre[i - 1] + a[i];
	cin >> m, S.init();
	for(int i = 0; i < m; i++) {
		cin >> ql >> qr, T.build(1, 1, n);
		f(1, n), ans = 0, T.query(1, 1, n);
		cout << ans << '\n';
	}
	return 0;
}