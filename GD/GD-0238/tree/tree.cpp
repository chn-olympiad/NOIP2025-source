#include <iostream>
#include <vector>
#include <algorithm>
#include <vector>
#define int long long
const int N = 8005, M = 1000005;
using namespace std;

int T, n, m;
int a[N], p[N], siz[N], dep[N];
vector<int> v[N];

void dfs(int x) {
	dep[x] = dep[p[x]] + 1;
	siz[x] = 1;
	for (int i = 0; i < v[x].size(); i++)
		dfs(v[x][i]), siz[x] += siz[v[x][i]];
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
			v[i].clear();
		for (int i = 2; i <= n; i++)
			cin >> p[i], v[p[i]].push_back(i);
		dep[0] = 0;
		dfs(1);
		int ans = 0;
		for (int i = 1; i <= n; i++) {
			if (dep[i] == 2 && siz[i] != 1)
				ans += siz[i] + 1;
			else if (dep[i] == 2 && siz[i] == 1)
				ans += siz[i];
//			cout << ans << endl;
		}

		int maxsiz = 0;
		for (int i = 0; i < v[1].size(); i++)
			maxsiz = max(maxsiz, siz[v[1][i]]);
		cout << ans + maxsiz + 1 << endl;
	}
	return 0;
}
