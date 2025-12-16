#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 998244353, N = 5001, M = 1e4 + 1;
ll c, t, n, m, a[N], dp[M], ans;
struct node{
	ll org_prc, id, now;
}cd[N];
void init(){
	ans = n = m = 0;
	memset(dp, 0, sizeof(dp));
	memset(a, 0, sizeof(a));
	memset(cd, 0, sizeof(cd));
}
bool cp(node a, node b){
	if (a.org_prc * b.now != b.org_prc * a.now){
		return a.org_prc * b.now > b.org_prc * a.now;
	}
	if (a.org_prc != b.org_prc){
		return a.org_prc > b.org_prc;
	}
	return a.id < b.id;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	for (ll tt = 1;tt <= t;tt++){
		init();
		cin >> n >> m;
		for (ll i = 1;i <= n;i++){
			cin >> a[i];
		}
		for (ll i = 0;i < (1ll << n);i++){
			for (ll j = 0;j <= m;j++){
				dp[j] = 0;
			}
			for (ll j = 1;j <= n;j++){
				cd[j] = node({a[j], j, 1});
				if (i & (1ll << (j - 1))){
					cd[j].now++;
				}
			}
			sort(cd + 1, cd + n + 1, cp);
			ll now_cnt = 0, left = m, real_ans = 0;
			for (ll j = 1;j <= n;j++){
				if (left >= cd[j].now){
					now_cnt += cd[j].org_prc;
					left -= cd[j].now;
				}
			}
			for (ll j = 1;j <= n;j++){
				for (ll k = m;k >= cd[j].now;k--){
					dp[k] = max(dp[k], dp[k - cd[j].now] + cd[j].org_prc);
				}
			}
			for (ll j = 0;j <= m;j++){
				real_ans = max(real_ans, dp[j]);
			}
			if (real_ans == now_cnt){
				ans = (ans + 1) % mod;
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
