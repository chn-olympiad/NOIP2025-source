#include <bits/stdc++.h>
using namespace std;
int t, n, m, max_v = 0;
int get_mex(vector<int> &Si) {
	int res = 0;
	while (count(Si.begin(), Si.end(), res) != 0) ++res;
	return res;
}
void calc(vector<int> *children, int *a, int *mex_list, int cur, vector<int> *S) {
	for (int i = 0; i < children[cur].size(); ++i) {calc(children, a, mex_list, children[cur][i], S);
		for (int j = 0; j < S[children[cur][i]].size(); ++j) {
			if (count(S[cur].begin(), S[cur].end(), S[children[cur][i]][j]) == 0) S[cur].push_back(S[children[cur][i]][j]);
		}
	}
	if (count(S[cur].begin(), S[cur].end(), a[cur]) == 0) S[cur].push_back(a[cur]);
	mex_list[cur] = get_mex(S[cur]);
}
void dfs1(vector<int> *children, int *a, const int progress) {
	if (progress == n) {
		vector<int> S[n];
		int mex_list[n] = {};
		int cur_v = 0;
		calc(children, a, mex_list, 0, S);
		for (int i = 0; i < n; ++i) cur_v += mex_list[i];
		max_v = max(max_v, cur_v);
		return;
	}
	for (int i = 0; i <= 4; ++i) {
		a[progress] = i;
		dfs1(children, a, progress + 1);
	}
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while (t--) {
		cin >> n >> m;
		int p[n];
		max_v = 0;
		vector<int> children[n];
		p[0] = 0;
		for (int i = 1; i < n; ++i) {
			cin >> p[i];
			--p[i];
			children[p[i]].push_back(i);
		}
		int a[n] = {};
		if (n <= 7) {
			dfs1(children, a, 0);
			cout << max_v << endl;
		} else cout << 0 << endl;
	}
	return 0;
}
