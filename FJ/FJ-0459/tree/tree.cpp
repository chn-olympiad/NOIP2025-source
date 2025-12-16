#include <bits/stdc++.h>
using namespace std;
mt19937 rnd(random_device{}());
const int N = 8005;
bitset <N> sr[N];
long long T,n,m,fa,res,dp[N][N],v[N];
vector <int> s[N];
inline long long chk(int u){
	sr[u].reset(),sr[u].flip(),sr[u][v[u]] = 0;
	long long as = 0;
	for (int i = 0;i < s[u].size();++i){
		as += chk(s[u][i]);
		sr[u] &= sr[s[u][i]];
	}
	as += sr[u]._Find_first();
	return as;
}
inline long long random_int(int l,int r){
	return rnd() % (r - l + 1) + l;
}
inline long long random(){
	for (int i = 1;i <= n;++i) v[i] = random_int(0,n - 1);
	return chk(1);
}
inline void dfs(int u){
	if (u == n + 1){
		res = max(res,chk(1));
		return;
	}
	for (int i = 0;i <= n;++i){
		v[u] = i;
		dfs(u + 1);
	}
}
inline void solve(){
	res = 0;
	cin >> n >> m;
	for (int i = 1;i <= n;++i) s[i].clear();
	for (int i = 2;i <= n;++i){
		cin >> fa;
		s[fa].push_back(i);
	}
	if (n <= 7) dfs(1);
	else for (int i = 1;i <= 2025;++i) res = max(res,random());
	cout << res << "\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> T;
	while (T--) solve();
	return 0;
}

