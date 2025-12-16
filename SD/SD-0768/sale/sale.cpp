#include <iostream>
#include <vector> 
#include <algorithm>
#define int long long
using namespace std;
int a[5005];
int tmp[5005];
int n , m ; 
struct Node {
	int x , y;
	friend bool operator < (Node x , Node y) {
		if(x.x * y.y != y.x * x.y) return x.x * y.y > y.x * x.y;
		return x.x > y.x; 
	}
};
int ans = 0;
void dfs2(int u , int sum , int lst) {
	if(u > n) {
		ans = max(ans , sum);
		return ;
	}
	if(lst >= tmp[u]) dfs2(u + 1 , sum + a[u] , lst - tmp[u]);
	dfs2(u + 1 , sum , lst);
} int cnt = 0;
void dfs(int u , vector < int > v) {
	if(u > n) {
		ans = 0;
		for(int i = 0 ; i < v.size() ; i ++) tmp[i + 1] = v[i]; 
		dfs2(1 , 0 , m);
		vector < Node > d;
		for(int i = 0 ; i < v.size() ; i ++) 
			d.push_back({a[i + 1] , v[i]});
		sort(d.begin() , d.end());
		int tot = 0 , lst = m ;
		for(int i = 0 ; i < d.size() ; i ++) {
			if(lst >= d[i].y){
				lst -= d[i].y , tot += d[i].x; 
			}
		} 
		if(tot == ans) ++ cnt;
		return ;
	}
	v.push_back(1);
	dfs(u + 1 , v) ; v.pop_back() ; v.push_back(2);
	dfs(u + 1 , v);
}
void solve(){
	cin >> n >> m;
	for(int i = 1 ; i <= n ; i ++) cin >> a[i];
	vector < int > ept; 
	dfs(1 , ept);
	cout << cnt << endl;
	cnt = 0;
}
signed main(){
	freopen("sale.in" , "r" , stdin);
	freopen("sale.out" , "w" , stdout);
	int c , t ; cin >> c >> t;
	while(t --) solve();
	return 0;
} 
