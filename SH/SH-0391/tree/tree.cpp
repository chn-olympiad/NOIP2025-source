#include <iostream>
#include <vector>
using namespace std;
int t, n, m, p;
vector<int> edges[8005];
bool vst[8005];
int val[8005], cur, ans;
void cnt(int idx) {
	vst[val[idx]] = true;
	for (int i = 0; i < edges[idx].size(); ++i)
		cnt(edges[idx][i]);
}
void update(int idx) {
	cnt(idx);
	for (int i = 0; i <= n + 1; ++i) {
		if (vst[i]) continue;
		cur += i;
		break;
	}
	for (int i = 0; i <= n + 1; ++i)
		vst[i] = false;
	for (int i = 0; i < edges[idx].size(); ++i)
		update(edges[idx][i]);
}
void dfs(int idx) {
	if (idx == n + 1) {
		cur = 0;
		update(1);
		ans = max(ans, cur);
		return;
	}
	for (val[idx] = 0; val[idx] <= n; ++val[idx])
		dfs(idx + 1);
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while (t--) {
		cin >> n >> m;
		for (int i = 1; i <= n; ++i)
			edges[i].clear();
		for (int i = 2; i <= n; ++i) {
			cin >> p;
			edges[p].push_back(i);
		}
		ans = 0;
		dfs(1);
		cout << ans << endl;
	}
	return 0;
}
