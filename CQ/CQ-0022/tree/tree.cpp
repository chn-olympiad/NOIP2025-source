#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define rep(i, j, k) for(int i = (j); i <= (k); i ++)
#define per(i, j, k) for(int i = (j); i >= (k); i --)
#define pb emplace_back
#define fi first
#define se second
using vi = vector<int>;
using pi = pair<int, int>;

template<typename T0, typename T1> bool chmin(T0 &x, const T1 &y){
	if(y < x){x = y; return true;} return false;
}

template<typename T0, typename T1> bool chmax(T0 &x, const T1 &y){
	if(x < y){x = y; return true;} return false;
}

template<typename T> void debug(char *s, T x){
	cerr << s <<" = "<< x << endl;
}
template<typename T, typename ...Ar> void debug(char *s, T x, Ar... y){
	int dep = 0;
	while(!(dep == 0 && *s == ',')){
		if(*s == '(') dep ++;
		if(*s == ')') dep --;
		cerr << *s ++;
	}
	cerr <<" = "<< x <<",";
	debug(s + 1, y...);
}
#define gdb(...) debug((char*)#__VA_ARGS__, __VA_ARGS__)

void solve(){
	int n, m;
	cin >> n >> m;
	vector<vi> G(n);
	vi fa(n), d(n);
	rep(i, 1, n - 1){
		cin >> fa[i];
		fa[i] --;
		G[ fa[i] ].pb(i);
		d[i] = d[ fa[i] ] + 1;
	}
	vector<vi> f(n, vi(m + 1));
	auto dfs = [&](auto &self, int u)->void {
		for(int v:G[u]){
			self(self, v);
		}

		auto trans = [&](auto &self, int c, vi t)->void {
			for(int v:G[c]){
				rep(i, 0, m){
					t[i] += f[v][max(i, d[c] - d[u])];
				}
			}
			rep(i, 0, m){
				chmax(f[u][i], t[i]);
			}
			for(int v:G[c]){
				rep(i, 0, m){
					t[i] -= f[v][max(i, d[c] - d[u])];
					t[i] += max(i + 1, d[c] - d[u] + 2);
				}
				self(self, v, t);
				rep(i, 0, m){
					t[i] += f[v][max(i, d[c] - d[u])];
					t[i] -= max(i + 1, d[c] - d[u] + 2);
				}
			}
		};

		trans(trans, u, vi(m + 1, 0));
		rep(i, 0, m){
			f[u][i] += i + 1;
		}
	};
	dfs(dfs, 0);
	int ans = f[0][0];
	cout << ans <<'\n';
}

signed main(){
#ifdef LOCAL
	assert( freopen(".in", "r", stdin) );
#else
	assert( freopen("tree.in", "r", stdin) );
	assert( freopen("tree.out", "w", stdout) );
#endif
	ios::sync_with_stdio(0);
	cin.tie(0);

	int t;
	cin >> t;
	while(t --){
		solve();
	}
}
