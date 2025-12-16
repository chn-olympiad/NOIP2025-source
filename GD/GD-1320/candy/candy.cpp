#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
ll a[N],b[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	ll m;
	scanf("%d%lld",&n,&m);
	ll mn=9e18;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		mn=min(mn,a[i]+b[i]);
	}
	ll ans=m/mn*2ll;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		if(m<a[i])break;
		ans=max(ans,(m-a[i])/mn*2ll+i);
		m-=a[i];
	}
	printf("%lld",ans);
	return 0;
}
