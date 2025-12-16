#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 1e5 + 1, NN = 1001, M = 1e4 + 1;
ll n, m, ans, dp[M];
struct node{
	ll x, y;
}candy[N];
struct node2{
	ll price, num;
}dots[2ll * N];
bool cp(node2 a, node2 b){
	if (a.price * b.num != b.price * a.num){
		return a.price * b.num < b.price * a.num;
	}
	return a.num > b.num;
}
bool oka(){
	for (ll i = 1;i <= n;i++){
		if (candy[i].x != candy[i].y){
			return 0;
		}
	}
	ll miner = 0x7f7f7f7f7f;
	for (ll i = 1;i <= n;i++){
		miner = min(miner, candy[i].x);
	}
	cout << m / miner;
	return 1;
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (ll i = 1;i <= n;i++){
		cin >> candy[i].x >> candy[i].y;
	}
	for (ll i = 1;i <= n;i++){
		dots[2ll * i - 1] = node2({candy[i].x, 1});
		dots[2ll * i] = node2({candy[i].x + candy[i].y, 2});
	}
	sort(dots + 1, dots + 2ll * n + 1, cp);
	if (oka()){
		return 0;
	}else if (n <= 1000 && m <= 10000){
		for (ll i = 1;i <= 2 * n;i++){
			if (dots[i].num == 1){
				for (ll j = m;j >= dots[i].price;j--){
					dp[j] = max(dp[j], dp[j - dots[i].price] + 1);
				}
			}else{
				for (ll j = dots[i].price;j <= m;j++){
					dp[j] = max(dp[j], dp[j - dots[i].price] + 2);
				}
			}
		}
		for (ll j = 1;j <= m;j++){
			ans = max(ans, dp[j]);
		}
	}else{
		ll mm = m;
		for (ll i = 1;i <= 2ll * n;i++){
			if (dots[i].num == 2 && dots[i].price <= mm){
				ans += mm / dots[i].price * 2ll;
				mm %= dots[i].price;
			}else if (dots[i].price <= mm){
				ans++;
				mm -= dots[i].price;
			}
		}
	}
	cout << ans;
	return 0;
}
