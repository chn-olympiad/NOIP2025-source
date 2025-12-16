#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5;
int n;
ll m;
ll a[N+5],b[N+5];
ll minn=INT_MAX,ans;
int main(){
	freopen("candy.in","r",stdin); 
	freopen("candy.out","w",stdout); 
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;++i){
		scanf("%lld%lld",&a[i],&b[i]);
		minn=min(minn,a[i]+b[i]);
	}
	sort(a+1,a+1+n);
	ll sum=0;
	ans=m/minn*2ll;
	for(int i=1;i<=n;++i){
		sum+=a[i];
		if(sum>m)
			break;
		ans=max(ans,i+(m-sum)/minn*2ll);
	}
	printf("%lld",ans);
	return 0;
}

