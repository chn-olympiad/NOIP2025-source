#include <bits/stdc++.h>
using namespace std;
const int N = 8005; 
int twt;
int n, m, fa[N], val[N], cnt[N], Ans;
bool vis[N];
void solve1() {
	for (int i = 0; i <= n; i++) {
		vis[i] = val[i] = cnt[i] = 0;
	}
	for (int t = 1; t <= n; t++) {
		int maxid = 0, maxc = 0, maxn = 0;
		for (int i = 1; i <= n; i++) if (!vis[i]) {
			for (int j = 0; j <= n; j++) cnt[j] = 0;
			for (int x = i; x; x = fa[x]) cnt[val[x]]++;
			for (int j = 0; j <= n; j++) if (cnt[j] > maxn) {
				maxn = cnt[j];
				maxc = j;
				maxid = i;
			}
		}
		vis[maxid] = 1;
		for (int x = maxid; x; x = fa[x]) {
			if (val[x] == maxc) val[x]++;
		}
	}
	int ans = 0;
	for (int i = 1; i <= n; i++) ans += val[i];
	Ans = max(Ans, ans); 
}
int id[N];
mt19937 rnd(time(0));
void solve2() {
	for (int i = 1; i <= n; i++) id[i] = i;
	for (int i = 0; i <= n; i++) {
		val[i] = cnt[i] = 0;
	}
	shuffle(id + 1, id + n + 1, rnd);
	for (int _ = 1; _ <= n; _++) {
		int i = id[_];
		int maxc = 0, maxn = 0;
		for (int x = i; x; x = fa[x]) {
			cnt[val[x]]++;
			if (cnt[val[x]] > maxn) {
				maxn = cnt[val[x]];
				maxc = val[x];
			}
		}
		for (int x = i; x; x = fa[x]) {
			cnt[val[x]] = 0;
			if (val[x] == maxc) val[x]++;
		}
	}
	int ans = 0;
	for (int i = 1; i <= n; i++) ans += val[i];
	Ans = max(Ans, ans);
}
void solve() {
	cin >> n >> m; 
	for (int i = 2; i <= n; i++) cin >> fa[i];
	Ans = 0;
	if (n <= 7) {
		int tvt = 10000;
		while (tvt--) solve2();
	}
	if (n <= 360) solve1();
	else solve2();
	cout << Ans << '\n';
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> twt;
	while (twt--) solve();
}
