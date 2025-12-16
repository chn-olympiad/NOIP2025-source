#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100005;
ll x[N],y[N];
ll minn=1000000000000;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m;
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		minn=min(minn,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	ll usd=0;
	ll ans=m/minn*2;
	
	for(ll i=1;i<=n;i++){
		usd+=x[i];
		ll tm=(m-usd)/minn;
		ans=max(ans,i+tm*2);
	}
	printf("%lld",ans);
	return 0;
} 
