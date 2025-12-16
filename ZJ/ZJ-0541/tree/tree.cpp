#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

template<typename T>inline void read(T &x){
	x = 0; T w = 1; char ch = getchar();
	while (!isdigit(ch)){if (ch == '-')	w = -1; ch = getchar();}
	while (isdigit(ch))	x = (x << 1) + (x << 3) + (ch ^ 48), ch = getchar();
	x *= w;
}
template<typename T>inline void write(T x){
	if (x < 0)	putchar('-'), x = ~(x - 1);
	if (x > 9)	write(x / 10);
	putchar(x % 10 ^ 48);
}

const int N = 8005;

int T;
int n, m, pre[N];

int num, to[N], nxt[N], head[N];
void add(int u, int v){
	to[++num] = v, nxt[num] = head[u], head[u] = num;
}
int sz[N], dep[N], madep, mason[N];
int ans, ma[N];
bool chk[N];
void dfs(int u){
	sz[u] = 1, mason[u] = 0, ma[u] = 0, chk[u] = false;
	if (u ^ 1)	dep[u] = dep[pre[u]] + 1;
	for (int i = head[u]; i; i = nxt[i]){
		int v = to[i];
		dfs(v);
		sz[u] += sz[v];
		if (sz[v] > sz[mason[u]])	mason[u] = v;
	}
	madep = max(madep, dep[u]);
}
void dfs1(int u){
	if (mason[u]){
		if (sz[mason[u]] ^ 1)	dfs1(mason[u]), ma[u] = max(ma[u], ma[mason[u]]);
		else{
			if (chk[u])	ma[mason[u]] = ma[u], ++ma[u];
			else	++ans, chk[u] = true;
		}
	}
	for (int i = head[u]; i; i = nxt[i]){
		int v = to[i];
		if (v ^ mason[u]){
			if (sz[v] ^ 1)	dfs1(v), ma[u] = max(ma[u], ma[v]);
			else{
				if (chk[u])	ma[v] = ma[u], ++ma[u];
				else	++ans, chk[u] = true;
			}
		}
	}
	++ma[u], ans += ma[u] + 1;
}

int main(){
	freopen("tree.in", "r", stdin), freopen("tree.out", "w", stdout);
//	ios :: sync_with_stdio(false), cin.tie(0), cout.tie(0);

	read(T);
	while (T--){
		read(n), read(m), num = 0, ans = 0;
		for (int i = 1; i <= n; ++i)
			head[i] = 0;
		for (int i = 2; i <= n; ++i)
			read(pre[i]), add(pre[i], i);
		dep[1] = 0, madep = 0, dfs(1);
		if (madep == 1){
			write(n + 1), putchar('\n');
			continue;
		}
		dfs1(1);
		write(ans), putchar('\n');
	}

	return 0;
}
