#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define cfalse cin.tie(0)->sync_with_stdio(0)
const int maxn = 1e4 + 5;
const int mod = 998244353;
int c, t, n, m, a[maxn], ne[maxn];
struct node{
	int v, w;
};
bool cmp(node a, node b){
	return a.w < b.w;
}
int cnt1(){
	int res = 0, c = m;
	vector<node>mp;
	for(int i = 0; i < n; i++) mp.push_back(a[i], ne[i]);
	sort(mp.begin(), mp.end(), cmp);
}
void solve1(){
	while(t--){
		cin >> n >> m;
		int res = 1;
		for(int i = 0; i < n; i++) cin >> a[i], res = res * 2 % mod;
		cout << res % mod << endl;
	}
}
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cfalse;
	cin >> c >> t;
	solve1();
	return 0;
}
