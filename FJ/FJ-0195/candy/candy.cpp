#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=100020;
ll n,m,ans,minn,a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	minn=1000000000000000ll;
	for(ll i=1,u;i<=n;i++){
		scanf("%lld%lld",&a[i],&u);
		minn=min(minn,a[i]+u);
	}
	sort(a+1,a+1+n);
	for(ll i=0,sum=0;i<=n;i++){
		sum+=a[i];
		ans=max(ans,i+((m-sum)/minn)*2ll);
	}
	printf("%lld\n",ans);
	return 0;
}
