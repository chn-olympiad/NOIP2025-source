#include<bits/stdc++.h>
using namespace std;
long long n,m,mink1,ans,nq;
pair<long long,long long>a[100010];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	mink1=1000000000000ll;
	for(int i=0;i<n;i++){
		scanf("%lld%lld",&a[i].first,&a[i].second);
		if(a[i].first+a[i].second<mink1) mink1=a[i].first+a[i].second;
	}
	sort(a,a+n);
	ans=m/mink1*2;
	for(int i=0;i<n;i++){
		nq+=a[i].first;
		if(nq>m) break;
		ans=max(ans,(m-nq)/mink1*2+i+1);
	}
	printf("%lld\n",ans);
	return 0;
}
