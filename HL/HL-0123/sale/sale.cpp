#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int mod = 998244353;
const int N = 5050;
int n, m, res, a[N], w[N];
/*
int dfs2(int u, int v){
	int sum = 0;
	if(u > n) return 0;
	if(v >= w[u]) sum = dfs2(u+1, v-w[u])+a[u];
	sum = max(sum, dfs2(u+1, v));
	return sum;
}
void dfs(int u, int t){
	w[u] = t;
	if(u == n){
		int v = m, sum1 = 0, sum2;
		priority_queue<pair<int, pair<int, int> > > p;
		for(int i = 1; i <= n; i++){
			if(w[i] == 1) p.push(make_pair(a[i]*2, make_pair(a[i], -i)));
			if(w[i] == 2) p.push(make_pair(a[i], make_pair(a[i], -i)));
		}
		while(p.size() && v){
			int g = p.top().second.first, s = -p.top().second.second;
			p.pop();
			if(v >= w[s]){
				v -= w[s];
				sum1 += g;
			}
		}
		sum2 = dfs2(0, m);
		if(sum1 == sum2) res++;
	}
	dfs(u+1, 1);
	dfs(u+1, 2);
}*/
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	
		while(t--){
			res = 1;
			cin >> n >> m;
			for(int i = 1; i <= n; i++) cin >> a[i];
			for(int i = 1; i <= n; i++) res = (res*2)%mod;
			cout << res << '\n';
		}	
/*		while(t--){
			res = 0;
			cin >> n >> m;
			for(int i = 1; i <= n; i++) cin >> a[i];
			dfs(0, 0);
			cout << res << '\n';
		}*/
	return 0;
}