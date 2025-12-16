#include<bits/stdc++.h>
using namespace std;namespace MAIN{
typedef long long ll;
const int N = 5e4 + 5, M = 5e3 + 5;
const ll MOD = 998244353;
int n, m;
ll ans;
//ll dp[M][2 * M];
ll dp[2 * N];
//ll w[N];
struct Cdy{
	ll a, w;
	int id;
	double r;//r = v / w
	inline bool operator <(const Cdy &C)const{
		if(r == C.r){
			if(a == C.a){
				return id < C.id;
			}
			return a > C.a;
		}
		return r > C.r;
	}
}arr[N];
inline bool cmp(Cdy a, Cdy b){
	return a.id < b.id;
}
inline ll read(){
	ll x = 0;char c = getchar();
	while(!isdigit(c)){
		c = getchar();
	}
	while(isdigit(c)){
		x = (x<<1) + (x<<3) + (c^48);
		c = getchar();
	}
	return x;
}
void dfs(int id){
	if(id > n){
		sort(arr + 1, arr + 1 + n);
//		for(int i = 1; i <= n; ++i){
//			printf("a : %lld  w : %lld  r : %lf  \n", arr[i].a,arr[i].w,arr[i].r);
//		}
//		printf("dp : ");
		int mo = m;
		ll sum = 0;
		for(int i = 1; i <= n; ++i){
			if(arr[i].w <= mo){
				mo -= arr[i].w;
				sum += arr[i].a;
				if(!mo) break;
			}
		}
		memset(dp, 0, sizeof(dp));
		for(int i = 1; i <= n; ++i){
			for(int j = m; j >= arr[i].w; --j){
				dp[j] = max(dp[j], dp[j - arr[i].w] + arr[i].a);
			}
		}
//		for(int i = 1; i <= m; ++i)	printf("%lld ",dp[i]);
//		for(int i = 1; i <= m; ++i)	printf("%lld ",dp[i]);
//		printf("\n");
		if(dp[m] == sum){
			ans = (ans + 1) % MOD;
//			printf("YES----------  ans = %lld\n", ans);
		}
		else{
//			printf("NO----------\n");
		}
		sort(arr + 1, arr + 1 + n, cmp);
		return ;
	}
	arr[id].w = 1;
	arr[id].r = arr[id].a * 1.0;
	dfs(id + 1);
	arr[id].w = 2;
	arr[id].r = arr[id].a * 0.5;
	dfs(id + 1);
	return ;
}
void solve(){
	n = read();
	m = read();
	for(int i = 1; i <= n; ++i){
		arr[i].a = read();
		arr[i].id = i;
	}
	ans = 0;
	dfs(1);
	printf("%lld\n", ans);
	return ;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c = read(), t = read();
	while(t--){
		solve();
	}
	return 0;
}};
/*
0 2
3 2
1 3 5
3 2
1 3 5
*/
int main(){
	MAIN::main();
	return 0;
}
