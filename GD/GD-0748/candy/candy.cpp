#include<bits/stdc++.h>
using namespace std;
const int N=1e5+1e4;
const long long inf=1e18;
long long min(const long long x,const long long y){
	return x<y?x:y; 
}
int n;
long long sum,minn=1e18,m,ans,a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for (int i=1;i<=n;++i){
		long long x,y;
		scanf("%lld%lld",&x,&y);
		minn=min(minn,x+y);
		a[i]=x;
	}
//	printf("minn=%lld\n",minn);
	sort(a+1,a+1+n);
	ans=m/minn*2;
	sum=m-m/minn*minn;
	a[n+1]=inf; 
//	for (int i=1;i<=10;++i) printf("i=%d a[i]=%lld\n",i,a[i]);
	for (int i=1;i<=n;++i){
		if (a[i]<=sum){
			sum-=a[i];
			++ans;
		//	printf("i=%d a[i]=%lld\n",i,a[i]);
		}
		else if (a[i]+a[i+1]<minn){
			sum=sum+minn-(a[i]+a[i+1]);
		//	printf("i=%d i+1=%d a[i]=%lld a[i+1]=%lld\n",i,i+1,a[i],a[i+1]);
			++i;
		//	printf("sum=%lld\n",sum);
		}
	}
	printf("%lld",ans);
	return 0;
}
