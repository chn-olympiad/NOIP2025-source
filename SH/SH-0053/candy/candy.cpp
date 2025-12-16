#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n, m;
const ll M = 1e5+9;
ll dp[M];
ll x[M][2];
ll X[M];
ll sum[M];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	bool equal = 1;
	for(ll i = 1;i<=n;i++){
		cin >> x[i][0] >> x[i][1];
		X[i] = x[i][0];
		if(x[i][0]!=x[i][1]) equal = 0;
	}
	if(equal){
		ll Min = 1e18;
		for(ll i = 1;i<=n;i++){
			Min = min(Min, x[i][0]);
		}
		cout<<m/Min<<"\n";
		return 0;
	}
	ll Min = 2e18+9;
	for(ll i = 1;i<=n;i++){
		Min = min(Min, x[i][0]+x[i][1]);
	}
	sort(X+1, X+1+n);
	for(ll i = 1;i<=n;i++){
		sum[i] = sum[i-1] + X[i];
		//cout<<"sum["<<i<<"] = "<<sum[i]<<"\n";
	}
	//cout<<"Min = "<<Min<<"\n";
	ll ans = 0;
	for(ll i = 0;i<=n;i++){
		//cout<<"i = "<<i<<", tmp = "<<i+(m-sum[i])/Min*2<<"\n";
		ans = max(ans, i+(m-sum[i])/Min*2);
	}
	cout<<ans<<"\n";
	return 0;
}
