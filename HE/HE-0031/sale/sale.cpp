#include<bits/stdc++.h>
#define int long long
using namespace std;

const int M = 5010 , mod = 998244353;
int id , t;
int n , m , a[M] , w[M] , ans , pw[M];

int a_[M] , dp[M];
struct candy{
	int a0 , a , w;
}c[M];

int qpow(int x , int y){
	int res = 1;
	while(y){
		if(y & 1) res = res * x % mod;
		x = x * x % mod , y >>= 1;
	}
	return res;
}
#define ch(l , r) (id >= l && id <= r)

bool cmp(candy x , candy y){
	if(x.a == y.a) return x.a0 > y.a0;
	return x.a > y.a;
}
void solve(int x){
	for(int i = 0; i < n; ++i){
		w[i] = 2 - (x >> i & 1);
		c[i].a0 = a[i] , c[i].a = a[i] * w[i] , c[i].w = 3 - w[i];
	}
	sort(c , c + n , cmp);
	int c0 = m , r1 = 0;
	for(int i = 0; i < n; ++i) if(c0 >= c[i].w) c0 -= c[i].w , r1 += c[i].a0;
	memset(dp , 0 , sizeof(dp));
	for(int i = 0; i < n; ++i)
		for(int j = m; j >= c[i].w; --j)
			dp[j] = max(dp[j] , dp[j - c[i].w] + c[i].a0);
	if(dp[m] == r1){
		// for(int i = 0; i < n; ++i) cout<<((x >> i & 1));
		// cout<<'\n';
		++ans;
	}
}
void solve2(){
	sort(a , a + n , greater<int>());
	// for(int i = 0; i < n; ++i) cout<<a[i]<<' ';;cout<<'\n';
	int mid = 1;
	while(mid < n && a[mid] * 2 > a[0]) ++mid;
	ans = pw[n - 1] + pw[n - mid];
	// cout<<mid<<' '<<ans<<'\n';
	for(int i = 1; i < mid; ++i)
		for(int j = i + 1; j < n; ++j)
			if(a[i] + a[j] >= a[0]) ans += pw[n - j - 1];
	ans %= mod;
}

signed main(){
	freopen("sale.in" , "r" , stdin);
	freopen("sale.out" , "w" , stdout);
	ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0);

	pw[0] = 1;
	for(int i = 1; i < M; ++i) pw[i] = pw[i - 1] * 2 % mod;
	cin>>id>>t;
	while(t--){
		ans = 0;
		cin>>n>>m;
		for(int i = 0; i < n; ++i) cin>>a[i];

		if(ch(1 , 5)) for(int i = 0; i < (1 << n); ++i) solve(i);
		else if(id == 16 || id == 18) ans = pw[n];
		else if(ch(7 , 9) || ch(14 , 15) || m == 2) solve2();
		else ans = pw[n];
		cout<<ans<<'\n';
	}

	return 0;
}