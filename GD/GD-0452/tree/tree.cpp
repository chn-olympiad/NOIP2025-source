#include<bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define debug(x) cerr << #x << ": " << x << "\n"
using namespace std;
int n, m, fa[8007];
vector<int> son[8007];
bool leaf[8007];
int mex(vector<int> a){
	sort(a.begin(), a.end());
	int ans = 0;
	for(auto p : a){
		if(ans < p) return ans;
		ans = p + 1;
	}
	return ans;
}
int max(vector<int> a){
	int ans = 0;
	for(auto p : a) ans = max(ans, p);
	return ans;
}
vector<int> merge(vector<int> a, vector<int> b){
	if(a.size() > b.size()) swap(a, b);
	for(auto p : b) a.pb(p);
	return a;
}
int ans = 0;
vector<int> dfs(int u){
	vector<int> res;
	int cnt = 0;
	for(auto v : son[u]){
		if(leaf[v]) res = merge(res, vector<int>(1, cnt++));
		else res = merge(res, dfs(v));
	}
	if(cnt) ans++;
	res.pb(max(res) + 1);
	ans += mex(res);
	return res;
}
void solve(){
	cin >> n >> m;
	ans = 0;
	for(int i = 2;i <= n;i++){
		cin >> fa[i];
		son[fa[i]].pb(i);
	}
	for(int i = 2;i <= n;i++) if(son[i].size() == 0) leaf[i] = 1;
	dfs(1);
	cout << ans << "\n";
}
signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int T;
	cin >> T;
	while(T--) solve();
}

