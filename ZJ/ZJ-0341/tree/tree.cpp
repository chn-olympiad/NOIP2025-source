#include <bits/stdc++.h>
#define gc() (iS == iT && (iT = (iS = buf) + fread(buf, 1, 1 << 20, stdin), iS == iT) ? EOF : *iS++)
char buf[1 << 20], *iS = buf, *iT = buf;
template <typename _Tp> inline void read(_Tp& x) {
	x = 0; bool f = 0; char c = gc();
	for(; !std::isdigit(c); c = gc()) f |= c == '-';
	for(; std::isdigit(c); c = gc()) x = (x << 1) + (x << 3) + (c ^ '0');
	if(f)  x = ~x + 1;
}
template <typename _Tp, typename ...Args>
inline void read(_Tp& x, Args& ...args) {
	read(x), read(args...);
}
typedef long long i64;
constexpr int N = 8005;
std::vector<int> son[N], node[N];
int T, n, m, fa[N], dep[N], siz[N], w[N];

void dfs(int u, int f) {
	dep[u] = dep[f] + 1;
	node[dep[u]].push_back(u);
	siz[u] = (int)son[u].size() + 1;
	for(auto& v : son[u]) dfs(v, u);
}

namespace M2 {
	void main() {
		i64 ans = 0; int t = 0;
		for(auto& u : node[2]) {
			if(siz[u] == 1) ans++;
			else ans += siz[u] + 1;
			t = std::max(t, siz[u] + 1);
		}
		ans += t;
		printf("%lld\n", ans);		
	}
}

namespace BF {
	int S[N];
	inline int mex(i64 state) {
		for(int i = 0; ; i++) {
			if(~state >> i & 1) return i;
		}
	}
	
	i64 calc(int u, int f) {
		i64 res = 0;
		S[u] = 1 << w[u];
		for(auto& v : son[u]) {
			res += calc(v, u);
			S[u] |= S[v];
		}
		return res + mex(S[u]);
	}
	
	i64 ans;
	void dfs(int u) {
		if(u == n + 1) {
			ans = std::max(ans, calc(1, 0));
			return ;
		}
		for(int i = 0; i < n; i++) {
			w[u] = i;
			dfs(u + 1);
		}
	}
	
	void main() {
		ans = 0;
		dfs(1);
		printf("%lld\n", ans);
	}
}

inline void solve() {
	read(n, m);
	for(int i = 1; i <= n; i++) son[i].clear();
	for(int i = 1; i <= m + 1; i++) node[i].clear();
	for(int i = 2; i <= n; i++) read(fa[i]), son[fa[i]].push_back(i);
	dfs(1, 0);
	if(m == 2) M2::main();
	else if(n <= 13) BF::main();
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	for(read(T); T--; ) solve();
	return 0;
}
