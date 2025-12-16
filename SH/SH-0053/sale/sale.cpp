#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll, ll> pll;
const ll M = 50009;
ll c, t;
ll n, m;
ll a[M];
pll price[M];

ll dp[M];
const ll MOD = 998244353;
ll ksm(ll a, ll b){
	ll res = 1;
	while(b){
		if(b%2) res = (res*a)%MOD;
		b/=2;
		a = (a*a) % MOD;
	}
	return res;
}
void solveBF(){
	ll cnt = 0;
	for(ll i = 0;i<(1ll<<n);i++){
		//cout<<"i = "<<i<<"\n";
		for(ll j = 1;j<=n;j++){
			if((1ll<<(j-1))&i){
				price[j] = {2*a[j], a[j]};
			}else{
				price[j] = {a[j], a[j]};
			}
		}
		sort(price+1, price+1+n);
		reverse(price+1, price+1+n);
//		for(ll j = 1;j<=n;j++){
//			cout<<"{"<<price[j].first<<", "<<price[j].second<<"} ";
//		}
		//cout<<"\n";
		ll cur = m, ori = 0;
		for(ll j = 1;j<=n;j++){
			if(cur>=3 - price[j].first/price[j].second){
				ori+=price[j].second;
				cur-=3 - price[j].first/price[j].second;
			}
		}
		//cout<<"ori = "<<ori<<"\n";
		for(ll k = m;k>=0;k--) dp[k] = 0;
		for(ll j = 1;j<=n;j++){
			for(ll k = m; k>=3 - price[j].first/price[j].second; k--){
				dp[k] = max(dp[k], dp[k - (3 - price[j].first/price[j].second)] + price[j].second);
				//cout<<"j = "<<j<<", k = "<<k<<", dp[k] = "<<dp[k]<<"\n";
			}
		}
		if(ori == dp[m]){
			cnt++;
			//cout<<"cnt++\n";
		}
//		else{
//			for(ll j = 1;j<=n;j++){
//				cout<<"{"<<3 - price[j].first/price[j].second<<", "<<price[j].second<<"} ";
//			}
//			cout<<"\n";
//		}
		//cout<<"\n";
	}
	cout<<cnt<<"\n";
}
void solve_m2(){
	sort(a+1, a+1+n);
	//reverse(a+1, a+1+n);
	ll cnt = 0;
	
	for(ll i = n;i>=n;i--){
		//cout<<"i = "<<i<<"\n";
		for(ll j = i-1;j>=1;j--){
			if(a[j]==a[i]) continue;
			if(2*a[j]<=a[i]) break;
			//cout<<"j = "<<j<<"\n";
			ll tmp = a[i] - a[j];
			ll pos = lower_bound(a+1, a+1+n, tmp) - a - 1;
			//cout<<"pos = "<<pos<<"\n";
			cnt = (cnt + ksm(2, pos)) % MOD;
		}
	}
	ll all = ksm(2, n);
	cout << (all-cnt+MOD) % MOD<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		for(ll i = 1;i<=n;i++){
			cin >> a[i];
		}
		if(c==18){
			cout<<ksm(2, n)<<"\n";
			continue;
		}
		if(m==2){
			solve_m2();
			continue;
		}
		if(n<=10){
			solveBF();
			continue; 
		}
		
	}
	return 0;
} 
