#include <bits/stdc++.h>
const int N = 8005;
const int M = 805;

int n, m, a[N], b[N], ans;
std::set<int> set[N];
std::vector<int> e[N];

int mex(std::set<int> set) {
	for (int i = 0; ; ++i)
		if (set.lower_bound(i) == set.end() || *set.lower_bound(i) != i) return i;
}

void dfs(int k) {
	if (k > n) {
		int res = 0;
		for (int i = 1; i <= n; ++i) set[i].clear();
		for (int i = n; i >= 1; --i) {
			set[i].insert(a[i]);
			for (int v : e[i]) for (int x : set[v]) set[i].insert(x);
			res += mex(set[i]); 
		}
		if(res > ans) {
//			printf("%d:", res);for (int i = 1; i <= n; ++i) printf("%d ", a[i]), b[i] = a[i]; puts("");
			ans = res;
		}
		
		return;
	}
	for (int i = 0; i < n; ++i) a[k] = i, dfs(k + 1);
}

void run()
{
	scanf("%d%d", &n, &m); ans = 0;
	for (int i = 1; i <= n; ++i) e[i].clear();
	for (int i = 2, x; i <= n; ++i) scanf("%d", &x), e[x].emplace_back(i);
	dfs(1);	
//	for (int i = 1; i <= n; ++i) printf("#%d ", b[i]);
	printf("%d\n", ans);
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T; scanf("%d", &T);
	while (T--) run();
	return 0;
}
