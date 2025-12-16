#include<bits/stdc++.h>
#define ll long long
#ifdef LOCAL
	#define DEBUG
#endif
#ifdef DEBUG
	#define printf(...) fprintf(stderr, __VA_ARGS__)
	#define puts(s) fprintf(stderr, "%s\n", s)
#else
	#define printf(...)	(void(0))
	#define puts(s) (void(0))
#endif
using namespace std;

const int Maxn = 8005;

namespace Josh_zmf {

	int N, D, a[Maxn], fa[Maxn], dfn[Maxn], nfd[Maxn], DFN, size[Maxn], tong[Maxn]; ll f[Maxn];
	vector <int> son[Maxn]; ll ans; int b[Maxn];
	
	inline void pre_dfs(int u) {
		nfd[dfn[u] = ++DFN] = u, size[u] = 1;
		for(int v: son[u])	pre_dfs(v), size[u] += size[v];
	}
	
	inline void dfs1(int u) {
		tong[a[u]] = 1;
		for(int v: son[u])	dfs1(v);
	}
	
	inline void dfs2(int u) {
		tong[a[u]] = 0;
		for(int v: son[u])	dfs2(v);
	}

	inline ll calc(int u) {
		ll res = 0;
		for(int v: son[u]) {
			res += calc(v);
		}
		tong[a[u]] = 1;
		for(int v: son[u]) {
			dfs1(v);
		}
		int now = 0;
		for(; tong[now]; now++);
		res += now;
		for(int v: son[u]) {
			dfs2(v);
		}
		tong[a[u]] = 0;
		return res;
	}
	
	inline void solve(int i) {
		if(i == 0) {
			ll res = calc(1);
			if(res > ans) {
				ans = res;
				for(int i=1; i<=N; i++)	b[i] = a[i];
			}
//			printf("ans:%lld\n", ans);
			return ;
		}
		int mx = 0;
		for(int j=i+1; j<dfn[nfd[i]]+size[nfd[i]]; j++)	mx = max(mx, a[nfd[j]]);
		for(int x=mx; x<N; x++) {
			a[nfd[i]] = x;
			solve(i-1);
		}
	}

	int main() {
		cin>> N>> D;
		for(int i=1; i<=N; i++)	son[i].clear(), a[i] = 0;
		for(int i=2, faa; i<=N; i++)	cin>> faa, son[faa].push_back(i);
		DFN = 0, pre_dfs(1);
		ans = 0, solve(N), cout<< ans<< '\n';
//		printf("a::");
//		for(int i=1; i<=N; i++)	printf("%d, ", b[i]);
//		puts("");
//		printf("ans:%lld\n", ans);
		return 0;
	}

}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int T; cin>> T;
	while(T--)	Josh_zmf::main();
	return 0;
}
/*
1
10 10
1 1 2 2 4 4 5 6 6

1
9 10
1 1 2 2 4 4 5 5

*/
