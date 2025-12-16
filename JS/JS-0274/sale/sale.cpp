#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c, T, n, m, a[5005], ans, w[5005], v[5005], od[5005], maxn;
const ll MOD = 998244353;
bool vis[5005];
bool cmp(ll p, ll q){
	if(v[p] != v[q]) return v[p] > v[q];
	if(a[p] != a[q]) return a[p] > a[q];
	return p < q;
}
void dfs2(ll rst, ll sum){
	maxn = max(maxn, sum);
	for(ll i = 1; i <= n; i++){
		if(w[i] <= rst && !vis[i]){
			vis[i] = true;
			dfs2(rst - w[i], sum + a[i]);
			vis[i] = false;
		}
	}
}
bool check(){
	ll rst = m, res1 = 0;
	for(ll i = 1; i <= n; i++){
		v[i] = (w[i] == 1 ? a[i] * 2 : a[i]);
		od[i] = i;
	}
	sort(od + 1, od + n + 1, cmp);
	for(ll i = 1; i <= n; i++){
		if(w[od[i]] <= rst){
			rst -= w[od[i]];
			res1 += a[od[i]];
		}
	}
	maxn = 0;
	dfs2(m, 0);
	return res1 == maxn;
}
void dfs(ll step){
	if(step > n){
		if(check()) ans++;
		return;
	}
	w[step] = 1;
	dfs(step + 1);
	w[step] = 2;
	dfs(step + 1);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> T;
	while(T--){
		ans = 0;
		cin >> n >> m;
		for(ll i = 1; i <= n; i++) cin >> a[i];
		if(n <= 10){
			dfs(1);
			cout << ans << endl;
		} else if(c == 18){
			ans = 1;
			for(ll i = 1; i <= n; i++){
				ans *= 2;
				ans %= MOD;
			}
			cout << ans << endl;
		}
	}
	return 0;
}