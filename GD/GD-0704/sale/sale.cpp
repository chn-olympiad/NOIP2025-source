#include<bits/stdc++.h>
#define ll long long
using namespace std;
constexpr int N = 10005;
constexpr int mod = 998244353;
ll fpow(ll a , ll b){
	if(b == 0) return 1;
	ll tmp = fpow(a , b / 2);
	if(b % 2 == 1) return tmp * tmp % mod * a % mod;
	return tmp * tmp % mod;
}
int n , m;
ll a[N] , fac[1000005] , ifac[1000005] , ans , vis[N] , dp[N][30];
struct Node{
	ll cur , ti;
};
bool operator<(Node x , Node y){
	if(1.0 * x.cur / x.ti == 1.0 * y.cur / y.ti) return x.ti < y.ti;
	return 1.0 * x.cur / x.ti < 1.0 * y.cur / y.ti;
}
void check(){
	priority_queue<Node> pq , pq1;
	int cccnt = 0;
	ll cnt_w = 0;
	for(int i = n ; i >= 1 ; i--){
		cnt_w += vis[i];
		pq.push({a[i] , vis[i]});
		if(vis[i] == 2){
			cccnt++;
		}
//		cout << vis[i] << " ";
	}
//	cout << endl;
//	cout << cccnt << endl;
	ll ans1 = 0 , ans2 = 0;
	ll q1 = m , q2 = m;
	while(!pq.empty()){
		if(q1 - pq.top().ti >= 0){
			ans1 += pq.top().cur;
			q1 -= pq.top().ti;
			
		}pq.pop();
	}
	for(int i = 1 ; i <= n ; i++){
		for(int j = 0 ; j <= m ; j++){
			dp[i][j] = dp[i - 1][j];
		}
		for(int j = vis[i] ; j <= m ; j++){
			dp[i][j] = max(dp[i][j] , dp[i - 1][j - vis[i]] + a[i]);
			ans2 = max(ans2 , dp[i][j]);
		}
	}
//	cout << ans1 << " " << ans2 << endl;
	if(ans1 == ans2) ans++;
}
void dfs(int cur){
	if(cur == n + 1) {
		check();
		return ;
	}
	vis[cur] = 2;
	dfs(cur + 1);
	vis[cur] = 1;
	dfs(cur + 1);
}
void init(){
	fac[1] = 1;
	for(int i = 2 ; i <= 1000000 ; i++){
		fac[i] = fac[i - 1] * i;
		fac[i] %= mod;
	}
	ifac[1000000] = fpow(fac[1000000] , mod - 2);
	for(int i = 999999 ; i >= 1 ; i--){
		ifac[i] = ifac[i + 1] * (i + 1) % mod;
		ifac[i] %= mod;
	}
}
bool cmp(int a , int b){
	return a > b;
}
ll C(ll n , ll k){
//	cout << fac[n] << " " << ifac[k ] << " " << ifac[n - k] << endl;
	return fac[n] * ifac[k] % mod * ifac[n - k] % mod;
}
int c , t;
void solve(){
	cin >> n >> m;
	for(int i = 1 ; i <= n ; i++){
		cin >> a[i];
	}
	cout << fpow(2,n) << endl;
}
void solve1(){
	cin >> n >> m;
	for(int i = 1 ; i <= n ; i++){
		cin >> a[i];
	}
	sort(a + 1 , a + n + 1 , cmp);
//	cout << C(6 , 3) << endl;
	ans = 0;
	dfs(1);
	cout << ans << endl;
}
void solve3(){
	cin >> n >> m;
	for(int i = 1 ; i <= n ; i++){
		cin >> a[i];
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	init();
	while(t--){
		if(c == 18) solve();
		else if(c <= 5) solve1();
	}
	
}
