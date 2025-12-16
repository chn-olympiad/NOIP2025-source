#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long LL;
const int N = 8005;
int T, n, m, siz[N], mxdep[N], f[N], val[N];
bool vis[N];
vector<int> G[N];
void dfs(int u, int fa){
	siz[u] = 1, mxdep[u] = 1;
	for(auto v : G[u]){
		if(v == fa) continue;
		dfs(v, u);
		siz[u] += siz[v];
		mxdep[u] = max(mxdep[u], mxdep[v] + 1);
	}
}
bool cmp(int x, int y){
	return siz[x] > siz[y];
}
void add(int u, int fa){
	if(val[u] != -1) vis[val[u]] = 1; 
	for(auto v : G[u])
		if(v != fa) add(v, u);
}
void check(int u, int fa){
	for(int i = 0; i <= n; ++i) vis[i] = 0;
	add(u, fa);
	for(int i = 0; i <= n; ++i)
		if(vis[i] == 0){
			val[u] = i;
			f[u] = i + 1;
			break;
		}
}
void calc(int u, int fa){
	if(mxdep[u] == 1){
		f[u] = 1;
		return ;
	}
	if(mxdep[u] == 2){
		val[u] = siz[u] - 1, f[u] = siz[u];
		int cnt = 0;
		for(auto v : G[u]){
			if(v == fa) continue;
			val[v] = cnt, f[v] = (cnt ? 0 : 1);
			cnt++;
		} 
		return ;
	}
	if(mxdep[u] == 3){
		sort(G[u].begin(), G[u].end(), cmp);
		int flg = 0, cnt = 0;
		for(auto v : G[u]){
			if(v == fa) continue;
			if(!flg){
				calc(v, u);
				cnt = siz[v];
				flg = 1;
			}else{
				for(auto i : G[v]){
					if(i == u) continue;
					val[i] = cnt, check(i, v);
					cnt++;
				}
				val[v] = cnt, check(v, u);
				cnt++;
			}
		}
		check(u, fa);
		return ;
	}
	for(auto v : G[u])
		if(v != fa) calc(v, u);
	check(u, fa);
}
void solve(){
	memset(val, -1, sizeof val);
	for(int i = 1; i <= n; ++i){
		G[i].clear();
		f[i] = val[i] = siz[i] = mxdep[i] = 0;
	}
	cin >> n >> m;
	for(int i = 2, x; i <= n; ++i){
		cin >> x;
		G[x].push_back(i), G[i].push_back(x);
	}
	dfs(1, 0);
	calc(1, 0);
	int ans = 0;
	for(int i = 1; i <= n; ++i) ans += f[i];
	cout << ans << endl;
}
signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> T;
	while(T--) solve();
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
