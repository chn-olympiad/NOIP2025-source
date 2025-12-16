#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int min_(int aa, int bb){
	return aa < bb ? aa : bb;
}
inline int max_(int aa, int bb){
	return aa > bb ? aa : bb;
}
inline int abs_(int aa){
	return aa > 0 ? aa : -aa;
}
int cnt;
inline int pow_(int aa, int bb, int cc){
	cnt = 1;
	while(bb){
		if(bb & 1) cnt = cnt * aa % cc;
		aa = aa * aa % cc;
		bb >>= 1;
	}
	return cnt;
}
const int N = 5005; 
int c, t;
int n, m, mm, a[N], w[N], dp[2 * N];
int cnt1, cnt2, ans;
struct node{
	int a, w;
	double dis;
} str[N];
inline bool cmp(node xx, node yy){
	if(xx.dis != yy.dis) return xx.dis > yy.dis;
	else return xx.a > yy.a;
}
inline bool check(){
	cnt1 = 0;
	for(int i = 0; i <= m; i++) dp[i] = 0;
	for(int i = 1; i <= n; i++) for(int j = m; j >= w[i]; j--) dp[j] = max_(dp[j], dp[j - w[i]] + a[i]);
	for(int i = 1; i <= m; i++) cnt1 = max_(cnt1, dp[i]);
	cnt2 = 0;
	mm = m;
	for(int i = 1; i <= n; i++) str[i] = {a[i], w[i], 1.0 * a[i] / w[i]};
	sort(str + 1, str + n + 1, cmp);
	for(int i = 1; i <= n; i++){
		if(mm - str[i].w >= 0){
			mm -= str[i].w;
			cnt2 += str[i].a;
		}
	}
	return (cnt1 == cnt2);
}
inline void dfs(int num){
	if(num == n){
		ans += check();
		return ;
	}
	w[num + 1] = 1;
	dfs(num + 1);
	w[num + 1] = 2;
	dfs(num + 1);
}
inline void solve(){
	ans = 0;
	cin >> n >> m;
	for(int i = 1; i <= n; i++) cin >> a[i];
	dfs(0);
	cout << ans << '\n';
	return ;
}
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> t;
	for(int kk = 1; kk <= t; kk++) solve();
	return 0;
}
