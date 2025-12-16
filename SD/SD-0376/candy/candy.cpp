#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n , m;
ll x[100015];
ll sum[100015];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll ans = 0;
	cin >> n >> m;
	ll mmin = 1e18+1;
	for(int i = 1 ; i <= n ; i ++){
		ll y;
		cin >> x[i] >> y;
		mmin = min(mmin , x[i]+y);
	}
	sort(x+1,x+n+1);
	for(int i = 1 ; i <= n ; i ++){
		sum[i]=sum[i-1]+x[i];
	}
	for(int i = 0 ; i <= n ; i ++){
		ans = max(ans,((m-sum[i])/mmin)*2+i);
	}
	cout<<ans<<"\n";
	return 0;
} 
