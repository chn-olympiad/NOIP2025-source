#define ffopen(s) \
cin.tie(0)->sync_with_stdio(0), cout.tie(0), cerr.tie(0); \
if (*#s) freopen(#s ".in", "r", stdin); \
if (*#s) freopen(#s ".out", "w", stdout); \
//
#include <bits/stdc++.h>
#define chkmax(x, y) ((x)=max((x),(y)))
#define chkmin(x, y) ((x)=min((x),(y)))
using namespace std;
using intl = long long;
const int N = 8000;
int n, m, fa[N + 10], deg[N + 10], a[N + 10], lff[N + 10], pl;
//vector<int> g[N + 10];
//void dfs(int u) {
//	
//}
//void sEtvaL(int i) {
//	if (i > pl) {
//		dfs(1);
//		return;
//	}
//	for (int j = 0; j <= n; j++) {
//		a[lff[i]] = j;
//		sEtvaL(i + 1);
//	}
//}
void slove() {
	cin >> n;
	for (int i = 2; i <= n; i++) {
		cin >> fa[i];
//		g[fa[i]].push_back(i);
//		++deg[fa[i]];
	}
//	for (int i = 1; i <= n; i++) if (!deg[i]) lff[++pl] = i;
	cout << (intl) n * (n - 1) / 2 << '\n';
}
int main() { ffopen(tree);
	int T; cin >> T;
	while (T--) {
		slove();
	}
	return 0;
}

