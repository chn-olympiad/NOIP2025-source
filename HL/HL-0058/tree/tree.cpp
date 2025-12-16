#include <bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;

constexpr int maxn = 8e3+5;

int T;
int n, m;
vector<int> tree[maxn];
int a[maxn], mex[maxn];

inline bool isLeaf(int x) {
	return tree[x].size() == 0;
}

void dfs(int x, int from) {
	int minimal = 0;
	int maxSon = 0;
	for (int elem : tree[x]) {
		if (elem == from) continue;
		if (isLeaf(elem)) a[elem] = minimal++, mex[elem] = (a[elem] ? 0 : 1);
		else dfs(elem, x);
		maxSon = max(maxSon, a[elem]);
	}
	a[x] = maxSon + 1;
	mex[x] = a[x] + 1;
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	cin.tie(0), cout.tie(0);
	ios::sync_with_stdio(0);
	
	cin >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
			tree[i].clear(), a[i] = 0, mex[i] = 0;
		for (int i = 2; i <= n; i++) {
			int parent;
			cin >> parent;
			tree[parent].push_back(i);
		}
		dfs(1, 0);
		int ans = 0;
		for (int i = 1; i <= n; i++)
			ans += mex[i];
		cout << ans << endl;
	}
	
	return 0;
}
