#include<bits/stdc++.h>
using namespace std;
inline int min_(int aa, int bb){
	return aa < bb ? aa : bb;
}
inline int max_(int aa, int bb){
	return aa > bb ? aa : bb;
}
inline int abs_(int aa){
	return aa > 0 ? aa : -aa;
}
int cnt;
inline int pow_(int aa, int bb, int cc){
	cnt = 1;
	while(bb){
		if(bb & 1) cnt = cnt * aa % cc;
		aa = aa * aa % cc;
		bb >>= 1;
	}
	return cnt;
}
const int N = 8005;
int t;
int n, m, p, ans;
int tot[N], mxt, num;
int nxt[N];
bool flg[N];
vector<int> V[N];
inline void dfs(int u){
	tot[u] = 1;
	for(auto &v : V[u]){
		dfs(v);
		tot[u] += tot[v];
	}
	return ;
}
inline void solve(){
	cin >> n >> m;
	ans = 0;
	for(int i = 1; i <= n; i++) V[i].clear();
	for(int i = 2; i <= n; i++){
		cin >> p;
		V[p].push_back(i);
	}
	dfs(1);
	for(int i = 1; i <= n; i++){
		mxt = num = 0;
		for(auto &v : V[i]){
			if(tot[v] > mxt){
				mxt = tot[v];
				num = v;
			}
		}
		nxt[i] = num;
	}
	for(int i = 1; ; i = nxt[i]){
		flg[i] = 1;
		ans += tot[i];
		if(!nxt[i]) break;
	}
	cout << ans << '\n';
	return ;
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> t;
	for(int kk = 1; kk <= t; kk++) solve();
	return 0;
}
