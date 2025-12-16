#include <iostream>
#include <algorithm>
using namespace std;
using ll=long long;
const ll N=2e5+10;
ll a[N],b[N],sum[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	ll m;
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		scanf("%lld%lld",&a[i],&b[i]);
		b[i]+=a[i];
	}
	ll x=*min_element(b+1,b+1+n);
	ll ans=0;
	sort(a+1,a+1+n);
	for(int i=1;i<=n;++i)sum[i]=sum[i-1]+a[i];
	for(int i=0;i<=n&&sum[i]<=m;++i){
		ans=max(ans,i+(m-sum[i])/x*2);
	}
	cout<<ans;
}