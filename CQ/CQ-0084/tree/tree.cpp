#include<cstdio>
#include<iostream>
typedef long long ll;
using namespace std;
namespace furina{
	const int N = 8e3, inf = 0x7fffffff >> 1;
	
	int n, m;
	int p[N + 10];
	
	struct edge{
		int nxt, to;
	} e[(N << 1) + 10];
	int head[N + 10], cntedge;
	inline void addedge(int u, int v){
		e[++cntedge] = {head[u], v};
		head[u] = cntedge;
	}
	
	int f[N + 10], size[N + 10];
	void dfs(int u){
		f[u] = 0;
		size[u] = 1;
		for(int i = head[u]; i; i = e[i].nxt){
			int v = e[i].to;
			dfs(v), size[u] += size[v];
			f[u] = max(f[u], f[v]);
		}
		f[u]++;
	}
	
	inline void solve(){
		cin >> n >> m;
		for(int i = 2; i <= n; i++)
			cin >> p[i], addedge(p[i], i);
		
		dfs(1);
		
		int ans = 0;
		for(int i = 1; i <= n; i++)
			ans += f[i];
		cout << ans << '\n';
	}
	
	inline void clear(){
		cntedge = 0;
		for(int i = 1; i <= n; i++)
			head[i] = 0;
	}
	
	int main(){
		int T;
		cin >> T;
		while(T--)
			solve(), clear();
		return 0;
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	furina::main();
//	while(1);
	return 0;
}
