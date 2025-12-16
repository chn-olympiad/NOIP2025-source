#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 4000 + 9;
#define re(i, n) for(ll (i) = 1; (i) <= (n); i++)
#define rr(i, l, r) for(ll (i) = l; (i) <= r; (i)++)
#define pb push_back
ll t;
ll n, m;
ll p[N];
vector<ll> e[N];
ll siz[N];
ll dp[N][N]; // mex S(u) = j, max ans
void dfs(ll u) {
	siz[u] = 1;
	for(ll &v : e[u]) {
		dfs(v);
		siz[u] += siz[v];
	}
	if(e[u].size() == 0) {
		dp[u][1] = 1;
	}
	
}
ll val[N];
set<ll> dfsbf2(ll u, ll &ans) {
	set<ll> s;
	s.insert(val[u]);
	for(ll &v : e[u]) {
		set<ll> tmp = dfsbf2(v, ans);
		for(ll x : tmp) s.insert(x);
	}
	ll lst = 0;
	for(ll x : s) {
		if(x == lst) lst++;
	}
	ans += lst;
	return s;
}
ll res = 0;
void dfsbf(ll u) {
//	cout<<u<<endl;/
	if(u == n + 1) {
		ll ans = 0;
		dfsbf2(1, ans);
		res = max(ans, res); 
		return ;
	}
	rr(i, 0, 6) {
		val[u] = i;
		dfsbf(u + 1);
	}
}
void solveBF() {
	res = 0;
	dfsbf(1);
	cout<<res<<endl;
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin>>t;
	while(t--) {
		re(i, n) e[i].clear();
		cin>>n>>m;
		rr(i, 2, n) {
			cin>>p[i];
			e[p[i]].pb(i);
		}
//		if(n <= 7) {
//			cout<<"S"<<endl; 
			solveBF();
//			continue;
//		}
//		dfs(1);
	}
		
	return 0;
}

