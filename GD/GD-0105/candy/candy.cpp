#include <bits/stdc++.h>
#define MAXN 100005
using ll = long long;
using namespace std;
int n;
ll m;
ll a[MAXN];
int main(){
#ifndef SVK
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
#endif
	cin>>n>>m;
	ll mnv = LLONG_MAX;
	for(int i=1;i<=n;i++){
		ll x,y; cin>>x>>y;
		mnv = min(mnv, x+y);
		a[i]=x;
	}
	sort(a+1,a+n+1);
	ll ans = 0, sum = 0;
	for(int i=0;i<=n;i++){
		sum += a[i];
		if(sum>m)break;
		ans = max(ans, i + (m-sum)/mnv*2);
	}
	cout<<ans<<"\n";
	return 0;
} 
