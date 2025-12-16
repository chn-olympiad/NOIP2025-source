// Vanitas vanitatum et omnia vanitas
#include <bits/extc++.h>
using namespace std;

using i64 = long long;
#define sr cin
#define sw cout
#define endl '\n'

i64 ans = 0;
int n, m;
int v[8010];
unordered_set<int> s[8010];
vector<int> G[8010];

i64 calc(int p) {
	i64 res = 0;
	s[p].clear();
	for (int i : G[p]) {
		res += calc(i);
		for (int j : s[i]) {
			s[p].insert(j);
		}
	}
	s[p].insert(v[p]);
	for (int i = 0; i <= n; i++) {
		if (!s[p].count(i)) {
			res += i;
			break;
		}
	}
	return res;
}

void dfs(int p) {
	if (p == n + 1) {
		ans = max(ans, calc(1));
		return;
	}
	for (int i = 0; i < n; i++) {
		v[p] = i;
		dfs(p + 1);
	}
}

int len[8010];
i64 lf[8010];
int siz[8010];

void xfs(int p) {
	len[p] = 0;
	siz[p] = 1;
	int g = 0;
	for (int i : G[p]) {
		xfs(i);
		if (len[i] > len[p] || (len[i] == len[p] && lf[i] > lf[g])) {
			g = i;
			len[p] = len[i];
		}
		siz[p] += siz[i];
	}
	lf[p] = siz[p] + lf[g];
	len[p]++;
}

void mika() {
	sr >> n >> m;
	m++;
	ans = 0;
	for (int i = 1; i <= n; i++) {
		G[i].clear();
	}
	for (int i = 2; i <= n; i++) {
		int x;
		sr >> x;
		G[x].push_back(i);
	}
	if (m == 1 || n == 1) {
		sw << 1 << endl;
		return;
	}
	if (m == 2) {
		if (n == 1) {
			sw << 1 << endl;
		} else {
			sw << n + 1 << endl;
		}
		return;
	}
	if (n <= 7) {
		dfs(1);
		sw << ans << endl;
		return;
	}
	xfs(1);
	sw << lf[1] << endl;
}

int main() {
	ios::sync_with_stdio(false);
	freopen("tree.in","r", stdin);
	freopen("tree.out","w", stdout);
	int T;
	sr >> T;
	while (T--) {
		mika();
	}
	sw.flush();
	return 0;
}