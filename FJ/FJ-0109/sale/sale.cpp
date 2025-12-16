#include <bits/stdc++.h>
// DO NOT USE #dill in the final code
// DO NOT WRITE any useless comments, such as travel note before having no points to get
// YOU ONLY HAVE THE VERY LAST CHANCE.
#define rep(x, y, z) for(int x = (int)(y);x <= (int)(z);x++)
#define per(x, y, z) for(int x = (int)(y);x >= (int)(z);x--)
#define pii pair<int, int>
#define fi first
#define se second
#define pb push_back
typedef long long ll;
using namespace std;
const int N = 1e4 + 5, inf = 0x3f3f3f3f, mod = 998244353;
int c, n, m, x, a[N], b[N], pw[N], ans = 0;
void sub1(){
	ans = 1;
	rep(i, 1, n) ans = 2ll * ans % mod;
	printf("%d\n", ans);
}
bool cmp(pii x, pii y){
	if(x.fi * 2 / x.se != y.fi * 2 / y.se) return x.fi * 2 / x.se > y.fi * 2 / y.se;
	return x.se > y.se;
}
bool check(){
	vector<pii> vec;
	rep(i, 1, n) vec.pb({a[i], b[i]}); // printf("%d ", b[i]);
//	printf("\n");
	sort(vec.begin(), vec.end(), cmp);
//	for(auto i : vec) printf("[%d, %d] ", i.fi, i.se);
//	printf("\n");
	ll dp[35] = {0};
	rep(i, 1, n) per(j, m, b[i]) dp[j] = max(dp[j], dp[j - b[i]] + a[i]);
	ll ret = 0;
	rep(i, 0, m) ret = max(ret, dp[i]);
	ll sum = 0;
	int tmp = m;
	for(auto i : vec){
		if(tmp < i.se) continue;
		tmp -= i.se;
		sum += i.fi;
	}
//	printf("ret = %lld, sum = %lld\n", ret, sum);
	return ret == sum;
}
void dfs(int id, int x){
	b[id] = x;
	if(id == n){
		if(check()) ans++;
		return;
	}
	dfs(id + 1, 1); dfs(id + 1, 2);
}
void sub2(){
	ans = 0;
	dfs(1, 1); dfs(1, 2);
	printf("%d\n", ans);
}
void sub3(){
	ans = 0;
	sort(a + 1, a + n + 1, greater<int>());
	rep(i, 1, n) rep(j, i + 1, n){
		int idx = 1;
		if(i == 1){
			if(j == 2) idx = 3;
			else idx = 2;
		}
		if(a[1] / 2 >= a[i]) continue;
		if(a[idx] / 2 < a[i]) continue;
		if(a[i] + a[j] < a[idx]) ans += pw[n - j];
	}
	printf("%lld\n", ans);
}
void solve(){
	scanf("%d%d", &n, &m);
	rep(i, 1, n) scanf("%d", &a[i]);
	if(c == 16 || c == 18) sub1();
	else if(c <= 5) sub2();
	else if(m == 2) sub3();
	else sub1();
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int T = 1;
	pw[0] = 1;
	rep(i, 1, 1e4) pw[i] = 2ll * pw[i - 1] % mod;
	scanf("%d%d", &c, &T);
	while(T--) solve();
	return 0;
}
// 死到临头还是没有好结局吗
// ----
// 希望大家永远记得我。
// "希望大家永远忘了我。" 
