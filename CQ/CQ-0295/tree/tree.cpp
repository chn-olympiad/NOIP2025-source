#include<bits/stdc++.h>
using namespace std;
namespace IO {
	constexpr int bufsize = 230005;
	char buf[bufsize], *f1, *f2;
	char gtchar() {return f1 == f2 && (f2 = buf + fread(f1 = buf, 1, bufsize, stdin)) == buf? EOF: *(f1++);}
	template<typename t> void read(t &ret)
	{
		int f = ret = 0;
		char ch = gtchar();
		while(!isdigit(ch)) f = ch == '-', ch = gtchar();
		while(isdigit(ch)) ret = ret * 10 + (ch ^ 48), ch = gtchar();
		if(f) ret = -ret;
	}
	template<typename t, typename ...T> void read(t &a, T &...b) {read(a), read(b...);}
}using IO::read;
constexpr int maxn = 8005;
int T, n, m, p[maxn], d[maxn], f[maxn];
vector<int> g[maxn];
void dfs(int k)
{
	f[k] = 0;
	for(int i : g[k]) dfs(i), f[k] = max(f[i] + 1, f[k]);
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	read(T);
	while(T--){
		read(n, m);
		for(int i = 1; i <= n; i++) g[i].clear();
		for(int i = 2; i <= n; i++) read(p[i]), d[i] = d[p[i]] + 1, g[p[i]].push_back(i);
		if(m == 1)
		{
			printf("%d\n", n + 1);
			continue;
		}
		dfs(1);
		long long ans = 0;
		for(int i = 1; i <= n; i++) ans += f[i] + 1;
		printf("%lld\n", ans);
	}
	return 0;
}