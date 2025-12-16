#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
const int N = 8e3;
int n_test_case, n, m, p[N + 5];
vector<int> g[N + 5];

namespace S1{
	bitset<N + 5> s[N + 5], r[N + 5];
	ll sm[N + 5], rm[N + 5];
	
	inline bool cmpsm(int a, int b){
		if(sm[a] != sm[b]) return sm[a] < sm[b];
		else return s[a].count() > s[b].count();
	}
	
	void dfs(int u){
		if(g[u].empty()){
			s[u].reset();
			s[u].set(0);
			sm[u] = 1;
			return;
		}
		for(int v : g[u]) dfs(v);
		sort(g[u].begin(), g[u].end(), cmpsm);
		r[g[u].size()].reset();
		rm[g[u].size()] = 0;
		for(int i = g[u].size() - 1; i >= 0; -- i){
			r[i] = r[i + 1] | s[g[u][i]];
			rm[i] = rm[i + 1] + sm[g[u][i]];
		}
		bool f = 0;
		s[u] = r[0];
		for(int i = 0; i <= n; ++ i) if(!r[0][i]){
			if(f){
				sm[u] = i + rm[0];
				break;
			}
			else{
				f = 1;
				s[u].set(i);
			}
		}
		#ifdef LOCAL
			cout << u << " / " << sm[u] << '\n';
		#endif
		ll ss = 0;
		int sc = 0, t;
		bitset<N + 5> ts;
		for(int i = 0; i < g[u].size(); ++ i){
			ss += sm[g[u][i]];
			sc += s[g[u][i]].count();
			t = sc;
			f = 0;
			ts = r[i + 1];
			for(int j = 0; j <= n; ++ j) if(!r[i + 1][j]){
				if(t){
					-- t;
					ts.set(j);
				}
				else if(f){
					t = rm[i + 1] + j + (!r[i + 1][0]);
					break;
				}
				else{
					f = 1;
					ts.set(j);
				}
			}
			if(t > sm[u] || t == sm[u] && ts.count() > s[u].count()){
				sm[u] = t;
				s[u] = ts;
			}
			#ifdef LOCAL
				cout << u << ' ' << g[u][i] << ' ' << t << '\n';
			#endif
		}
	}
	
	inline void solve(){
		dfs(1);
		cout << sm[1] << '\n';
	}
}

namespace BF{
	int w[N + 5];
	bitset<N + 5> s;
	ll ans, sm[N + 5];
	
	void lit(int u){
		s.set(w[u]);
		for(auto v : g[u]) lit(v);
	}
	
	void calc(int u){
		if(g[u].empty()){
			sm[u] = !w[u];
			return;
		}
		sm[u] = 0;
		for(auto v : g[u]){
			calc(v);
			sm[u] += sm[v];
		}
		s.reset();
		lit(u);
		for(int i = 0; i <= n; ++ i) if(!s[i]){
			sm[u] += i;
			break;
		}
	}
	
	void meig(int u){
		if(u > n){
			calc(1);
			ans = max(ans, sm[1]);
		}
		else for(int i = 0; i <= n; ++ i){
			w[u] = i;
			meig(u + 1);
		}
	}
	
	inline void solve(){
		ans = 0;
		meig(1);
		cout << ans << '\n';
	}
}

signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> n_test_case;
	while(n_test_case --){
		cin >> n >> m;
		for(int i = 2; i <= n; ++ i){
			cin >> p[i];
			g[p[i]].emplace_back(i);
		}
		if(n <= 7) BF::solve();
		else S1::solve();
		for(int i = 1; i <= n; ++ i) g[i].clear();
	}
}

