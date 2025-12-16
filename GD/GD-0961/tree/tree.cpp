#include <bits/stdc++.h>
namespace ruanhuaxuan {
using namespace std;
typedef long long ll;
#define fi first
#define se second
const int maxn = 8e3 + 30;
int n, m, p[maxn], dep[maxn], ans, MI, MA, manl;
basic_string<int> G[maxn];
int rdep[maxn], sz[maxn];
basic_string<int> leafs;
int las[maxn];
void dfs(int u) {
	rdep[u] = 1, sz[u] = 1;
	basic_string<int> tmp;
	for (int v : G[u]) {
		dfs(v);
		sz[u] += sz[v];
		rdep[u] = max(rdep[u], rdep[v] + 1);
		if (rdep[v] == 1)
			tmp += v;
	}
	for (int v : tmp)
		leafs += v;
}
int now = 0, a[maxn], cnt[maxn][maxn];
void BF2(int x) {
	if (!x) {
		ans = max(ans, now);
		return;
	}
	if (G[x].empty()) return BF2(x - 1);
	int l = -1;
	for (int v : G[x]) {
		for (int i = 0; i < n; ++i)
			cnt[x][i] += cnt[v][i];
		l = max(l, a[v]);
	}
	a[x] = l + 1, ++cnt[x][a[x]];
	int mex = n;
	for (int i = 0; i < n; ++i)
		if (!cnt[x][i]) {
			mex = i;
			break;
		}
	now += mex;
	BF2(x - 1);
	now -= mex;
	memset(cnt[x], 0, n * sizeof(cnt[x][0]));
}
void BF1(int x) {
	if (now + int(leafs.size()) - x + manl <= ans)
		return;
	if (x == int(leafs.size()))
		return BF2(n - 1);
	if (now + int(leafs.size()) - x + manl - 1 <= ans) {
		if (x && p[leafs[x - 1]] == p[leafs[x]] && las[x - 1]) return;
		++now, a[leafs[x]] = 0, ++cnt[leafs[x]][0];
		BF1(x + 1);
		--now, --cnt[leafs[x]][0];
		return;
	}
	for (int i = (x && p[leafs[x - 1]] == p[leafs[x]] ? las[x - 1] : 0), ir = n - dep[leafs[x]]; i < ir; ++i) {
		now += (i == 0), a[leafs[x]] = i, ++cnt[leafs[x]][i];
		BF1(x + 1);
		now -= (i == 0), --cnt[leafs[x]][i];
	}
}
void init() {
	for (int i = 1; i <= n; ++i)
		G[i].clear();
	MI = MA = 0, now = 0, manl = 0;
	leafs.clear();
}
void Main() {
	init();
	cin >> n >> m;
	for (int i = 2; i <= n; ++i)
		cin >> p[i], G[p[i]] += i,
		dep[i] = dep[p[i]] + 1, MA += dep[i] + 1;
	dfs(1);
	for (int i = 1; i <= n; ++i) {
		MI += rdep[i];
		if (rdep[i] > 1)
			manl += sz[i];
	}
	if (MI == MA) {
		cout << MI << '\n';
		return;
	}
	ans = MI + 1;
	BF1(0);
	cout << ans << '\n';
}
} using namespace ruanhuaxuan;
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	int T = 1;
	cin >> T;
	while (T--) Main();
	return 0;
}

