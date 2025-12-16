#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod = 998244353, maxn = 5009;
ll sum[maxn][maxn];
ll qzh[maxn][maxn];
int a[maxn], val[maxn];
ll dp[maxn], ans = 0;
int n, m;
struct node{
	int num, idx;
} lis[maxn];
bool cmp(node x, node y){
	return x.num * val[y.idx] > y.num * val[x.idx];
}
ll ksm(ll a, ll b){
	ll re = 1;
	while(b){
		if(b & 1) re = (re * a) % mod;
		a = (a * a) % mod;
		b >>= 1;
	}
	return re;
}
void init(){
	sum[0][0] = 1;
	for(int i = 1;i <= 5000;i++){
		qzh[i][0] = sum[i][0] = 1;
		for(int j = 1;j <= i;j++){
			sum[i][j] = (sum[i - 1][j] + sum[i - 1][j - 1]) % mod;
		}
		for(int j = 1;j <= i;j++){
			qzh[i][j] = (qzh[i][j - 1] + sum[i][j]) % mod;
		}
	}
}
void dfs(int num){
	if(num == n + 1){
		ll r = 0;
		memset(dp, 0, sizeof dp);
		sort(lis + 1, lis + 1 + n, cmp);
		for(int i = 1;i <= n;i++){
			for(int j = m;j >= val[i];j--){
				dp[j] = max(dp[j], dp[j - val[i]] + a[i]);
			}
		}
		int c = m;
		for(int i = 1;i <= n;i++){
			if(c >= val[lis[i].idx]){
				r += lis[i].num;
				c -= val[lis[i].idx];
			}
		}
		if(dp[m] == r) ans = (ans + 1) % mod;
		return ;
	}
	val[num] = 1;
	dfs(num + 1);
	val[num] = 2;
	dfs(num + 1);
}
int main(){
	freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(NULL);
	int c, t;
	cin >> c >> t;
	init();
	while(t--){
		ans = 0;
		cin >> n >> m;
		int cnt = 0;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
			if(a[i] == a[i - 1]) cnt++;
			lis[i] = {a[i], i};
		}
		if(n <= 40){
			dfs(1);
			cout << ans << "\n";
		}
		else if(cnt == n - 1){
			ll ans = 0;
			ans += qzh[n][max(0, n - m)];
			for(int i = max(0, n - m + 1);i <= n;i++){
				if(abs(n - i) % 2) continue;
				ans += sum[n][i];
			}
			cout << ans + 1 << "\n";
		}
	}
}
