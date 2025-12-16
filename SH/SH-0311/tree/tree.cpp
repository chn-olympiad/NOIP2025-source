#include <bits/stdc++.h>
using namespace std;

using uint = unsigned int;
using ll = long long;

void _init() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
}

int n, m;
struct Node {
	int p = 0, d = 0;
	int w, s; // w: weight, s: sum of mex
	vector<int> c; // children
	int sz = 1; // size of subtree
};
vector<Node> nd;

void print_nd(int x) {
	cout << x << ": ";
	cout << "d=" << nd[x].d << ", sz=" << nd[x].sz
	<< ", w=" << nd[x].w << ", s=" << nd[x].s << endl;
}

void build(int x) {
	nd[x].d = nd[nd[x].p].d + 1;
	for (int y : nd[x].c) {
		build(y);
		nd[x].sz += nd[y].sz;
	}
}

int f(int y, int x) {
	// the contribution for x to transform y
	int v1 = nd[x].s + nd[x].w * (nd[x].d - 1);
	int v2 = nd[x].d * nd[y].sz;
	return v2 - v1;
}

void solve(int x) {
	for (int y : nd[x].c) {
		solve(y);
	}
	
	if (nd[x].c.empty()) {
		nd[x].w = 0;
		nd[x].s = 1;
		return;
	}
	
	int keep = 0, v;
	for (int y : nd[x].c) {
		if (keep == 0) {
			keep = y;
			v = f(y, x);
		} else {
			if (f(y, x) < v) {
				keep = y;
				v = f(y, x);
			}
		}
	}
	
	nd[x].w = 0;
	nd[x].s = 0;
	for (int y : nd[x].c) {
		if (y == keep || f(y, x) < 0) {
			nd[x].w = max(nd[y].w+1, nd[x].w);
			nd[x].s += nd[y].s;
		} else {
			nd[x].w += nd[y].sz;
		}
	}
	nd[x].s += nd[x].w + 1;
}

int main() {
	_init();
	
	int t;
	cin >> t;
	for (int i = 0; i < t; i++) {
		cin >> n >> m;
		nd.clear();
		nd.resize(n+1);
		for (int j = 2; j <= n; j++) {
			cin >> nd[j].p;
			nd[nd[j].p].c.push_back(j);
		}
		build(1);
		solve(1);
		cout << nd[1].s << endl;
	}
}
