#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N=1e5+10;
int n;
ll m;
ll a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	ll minn=1e18;
	for(int i=1;i<=n;i++){
		ll x,y;
		scanf("%lld%lld",&x,&y);
		minn=min(minn,x+y),a[i]=x;
	}
	sort(a+1,a+1+n);
	ll ans=(m/minn)*2ll;
	for(int i=1;i<=n;i++){
		a[i]+=a[i-1];
		ll val=(1ll*i)+((m-a[i])/minn)*2ll;
		ans=max(ans,val);
	}
	printf("%lld\n",ans);
	return 0;
}
