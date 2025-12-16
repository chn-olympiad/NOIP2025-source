#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve(){
	ll n, m;
	cin >> n >> m;
	vector <array <ll, 2>> x(n+1);
	vector <ll> y(n+1), sum(n+1);
	for (int i = 1; i <= n; i++){
		ll val;
		cin >> val >> y[i];
		x[i] = {val, i};
		sum[i]=val+y[i];
	}
	sort(x.begin()+1, x.end());
	// sort(y.begin()+1, y.end());
	sort(sum.begin()+1, sum.end());
	ll ans = 0;
	int now = 1;
	priority_queue <ll, vector<ll>, greater<ll>> y_ch;
	while (now <= n && x[now][0] <= sum[1]/2 && m-x[now][0] >= 0){
		ans ++;
		m -= x[now][0];
		y_ch.push(y[x[now][1]]);
		now++;
	}
	int k=1;
	while (k <= n&&m >= sum[k]){
		ans += m / sum[k] * 2;
		m %= sum[k];
		k ++;
	}
	while (!y_ch.empty()){
		ll val = y_ch.top();
		y_ch.pop();
		if (m - val >= 0){
			ans ++;
			m -= val;
		}else{
			break;
		}
	}
	while (now <= n && m - x[now][0] >= 0){
		ans ++;
		m -= x[now][0];
		now++;
	}
	
	cout << ans << "\n";
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	solve();
	return 0;
}