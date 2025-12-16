#include<cstdio>
#include<algorithm>
int n;
long long m;
int a[100005],b[100005],sum[100005];
int s[100005];
long long ans;
long long mx(long long a,long long b){
	return a>b?a:b;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//freopen("down\\candy\\candy5.in","r",stdin);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i],&b[i]);
		s[i]=a[i]+b[i];
	}
	std::sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	std::sort(s+1,s+n+1);
	for(int i=0;i<=n;i++){
		if(m<sum[i])break;
		ans=mx(ans,i+((m-sum[i])/s[1])*2);
	}
	printf("%lld",ans);
	return 0;
}
//51121551121
//jia tan xin hai ren bu qian
//T1 is orange.
