#include<bits/stdc++.h>

using namespace std;

template <typename T> inline T read ();
template <typename T> inline void write (T x);

constexpr int N = 1e4 + 5;

int cnt;
int head[N];

struct edge {int u, v, nxt;} e[N << 2];

inline void add (int u, int v) {
	e[++cnt] = {u, v, head[u]};
	head[u] = cnt;
}

int main () {
	freopen("tree.in" , "r", stdin );
	freopen("tree.out", "w", stdout);
	int t = read<int>();
	while (t--) {
		cnt = 0; memset(head, 0, sizeof head);
		int n = read<int>(), m = read<int>();
		for (int i = 2; i <= n; i++) add(read<int>(), i);
		if (m == 1) {cout << n + 1 << '\n'; continue;}
		else if (m == 2) {
			vector<int> dep(n + 5), sz(n + 5, 1), us(n + 5, 0); dep[0] = -1;
			function<void(int, int)> dfs = [&dfs, &dep, &sz, &us] (int u, int f) -> void{
				dep[u] = dep[f] + 1;
				for (int i = head[u]; i; i = e[i].nxt) { 
					int v = e[i].v;
					us[u] = 1;
					dfs(e[i].v, u);
					sz[u] += sz[v];
				}
			};
			dfs(1, 0);
			long long ans = 0, mx = -1;
			for (int i = 1; i <= n; i++) {
				if (dep[i] == 1 && us[i]) ans += sz[i] + 1, mx = max((long long)(sz[i] + 1), mx);
				if (us[i] == 0 && dep[i] == 1) ans += 1; 
//				if (dep[i] == 0) ans += 3;
//				if (dep[i] == 1) ++ans, ++cnt1;
//				else if (dep[i] == 2) ans += 2, ++cnt2;
//				else if (dep[i] == 0) ans += 3, ++cnt0;
			}
			ans += mx;
//			cout << cnt0 << " "<< cnt1 << " " << cnt2 << '\n';
			cout << ans << '\n';
		}
	}
	return 0;
}

template <typename T> inline T read () {
	T x = 0; bool f = 1;
	char c = getchar();
	while (c < '0' || c > '9') { if (c == '-') f = 0; c = getchar(); }
	while (c <= '9' && c >= '0') x = (x << 1) + (x << 3) + (c ^ 48), c = getchar();
	return f ? x : -x;
}

template <typename T> inline void write (T x) {
	if (x < 0) x = -x, putchar('-');
	if (x > 9) write(x / 10);
	putchar(x % 10 + 48);
}

