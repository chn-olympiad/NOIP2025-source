#include<bits/stdc++.h>
#define ll long long
#define N 100050
using namespace std;
ll a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll minn=1e18;
	int n;ll m;scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		ll x;scanf("%lld%lld",&a[i],&x);
		minn=min(minn,a[i]+x);
	}
	sort(a+1,a+n+1);
	ll he=0;
	ll ans=0;
	for(int i=0;i<=n;i++){
		he+=a[i];
		if(he>m)break;
		ans=max(ans,(m-he)/minn*2+i);
	}
	printf("%lld\n",ans);
	return 0;
}
