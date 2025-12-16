#include<bits/stdc++.h>
#define fo(i , x , y) for(int i = x ; i <= y ; i++)
#define go(i , x , y) for(int i = x ; i >= y ; i--)
using namespace std;
const int maxn = 5005;
const long long mod = 998244353;
int n , m , a[maxn];
long long ans;
long long qpow(int a , int b){
	if(b == 0) return 1;
	long long ans = qpow(a , b / 2);
	if(b % 2) return ans * ans % mod * a % mod;
	else return ans * ans % mod;
}
void solve(){
	cin >> n >> m;
	fo(i , 1 , n) cin >> a[i];
	sort(a + 1 , a + 1 + n);
	reverse(a + 1 , a + 1 + n);
	a[n + 1] = 0;
//	fo(i , 1 , n)
//		cerr << a[i] << ' ';
//	cerr << '\n';
	ans = 0;
	fo(i , 2 , n){
		if(a[i] * 2 <= a[1]) break;
		int t = 0;
		fo(j , i + 1 , n + 1){
			if(a[i] + a[j] < a[1]){
				t = j;
				break;
			}
		}
		// printf("i:%d , t:%d\n" , i , t);
		ans += qpow(2 , (n - t + 1));
		ans %= mod;
	}
//	cout << ans << '\n';
	ans = qpow(2 , n) - ans;
	ans = (ans % mod + mod) % mod;
	cout << ans << '\n';
}
int w[maxn];
long long dp[maxn];
long long cal1(){
	fo(j , 0 , m)
		dp[j] = 0;
	fo(i , 1 , n){
		go(j , m , w[i])
			dp[j] = max(dp[j] , dp[j - w[i]] + a[i]);
	}
	return dp[m];
}
struct node{
	int w , a;
	friend bool operator < (const node & a , const node & b){
		if(a.a * b.w != b.a * a.w)
			return a.a * b.w < b.a * a.w;
		else return a.a < b.a;
	}
}tmp[maxn];
long long cal2(){
	fo(i , 1 , n)
		tmp[i].w = w[i] , tmp[i].a = a[i];
	sort(tmp + 1 , tmp + 1 + n);
	reverse(tmp + 1 , tmp + 1 + n);
	int now = m;
	long long ans = 0;
	fo(i , 1 , n){
		if(now >= tmp[i].w){
			now -= tmp[i].w;
			ans += tmp[i].a;
		}
	}
	return ans;
}
void dfs(int now){
	if(now > n){
//		fo(i , 1 , n)
//			cout << w[i] << ' ';
//		cout << '\n';
		long long ans1 = cal1();
		long long ans2 = cal2();
//		cout << ans1 << ' ' << ans2 << '\n';
//		cout << "-------------\n";
		if(ans1 == ans2) ans++;
		return;
	}
	w[now] = 1;
	dfs(now + 1);
	w[now] = 2;
	dfs(now + 1);
}
void solve2(){
	ans = 0;
	cin >> n >> m;
	fo(i , 1 , n) cin >> a[i];
	dfs(1);
	cout << ans << '\n';
}
int main(){
	freopen("sale.in" , "r" , stdin);
	freopen("sale.out" , "w" , stdout);
	ios :: sync_with_stdio(0) , cin.tie(0) , cout.tie(0);
	int c , T = 1;
	cin >> c >> T;
	if(1 <= c and c <= 5)
		while(T--) solve2();
	if(7 <= c and c <= 9 or 14 <= c and c <= 15)
		while(T--) solve();
	else if(16 <= c and c <= 18){
		while(T--){
			cin >> n >> m;
			fo(i , 1 , n) cin >> a[i];
			cout << qpow(2 , n) << '\n';
		}
	}
}
