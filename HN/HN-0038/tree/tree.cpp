#include<bits/stdc++.h>
using namespace std; 
#define endl '\n'
using LL = long long; 
#define fer(i, a, b, args...) for(int i = (a), ##args; i <= (b); i ++)
#define fel(i, a, b, args...) for(int i = (a), ##args; i >= (b); i --) 
#define fcr(i, a, b, args...) for(int i = (a), ##args; i < (b); i ++)
#define fcl(i, a, b, args...) for(int i = int(a) - 1, ##args; i >= (b); i --)
template <typename T> void chmax(T &x, T y) { if(y > x) x = y; }
template <typename T> void chmin(T &x, T y) { if(y < x) x = y; }
#define fi first
#define se second
constexpr int N = 120 + 10; 
int T; 
int n, m; 
vector <int> lbG[N]; 
int a[N]; 
LL sum, ans; 
set <int> dfs(int x) {
	set <int> s;
	s.insert(a[x]); 
	for(auto const &to : lbG[x]) {
		auto t = dfs(to); 
		if(t.size() > s.size()) swap(s, t); 
		for(auto &v : t) s.insert(v); 
	}
	fcr(i, 0, n) {
		if(s.find(i) == s.end()) {
			sum += i; 
			break; 
		}
	}
	return s; 
}
void work(int x) {
	if(x > n) {
		sum = 0; 
		dfs(1); 
		chmax(ans, sum); 
		return ; 
	}
	fer(i, 0, n - 1) {
		a[x] = i; 
		work(x + 1); 
	}
}
void solve() {
	cin >> n >> m; 
	fer(i, 1, n) lbG[i].clear(); 
	fer(i, 2, n, fa) {
		cin >> fa; 
		lbG[fa].push_back(i); 
	}
	ans = 1; 
	work(1); 
	cout << ans << endl; 
}
signed main() {
	freopen("tree.in", "r", stdin); 
	freopen("tree.out", "w", stdout); 
	ios::sync_with_stdio(0); 
	cin.tie(0); cout.tie(0); 
	cin >> T; 
	while(T --) {
		solve(); 
	}
	return 0; 
}