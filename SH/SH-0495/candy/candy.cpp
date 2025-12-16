//NOIP2025-T1 candy (std)
//code by SH-0495zhongruqian
//Max Score : 70pts
//Min Score : 70pts
#include<cstdio>
const int N = 1005;
const int NN = 20005;
const int M = 10005;
struct candy{
	long long x,y;
};
candy a[N];
long long n,m,nn,w[NN],v[NN],dp[M],ans;
long long maxx(long long a,long long b){
	return a>b?a:b;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	int ok=1;
	for(long long i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		w[i]=a[i].x;v[i]=1;w[n+i]=a[i].x+a[i].y;v[n+i]=2;
		if(a[i].x!=a[i].y)ok=0;
//		for(long long j=2;w[nn-1]<=m;j++){
//			nn++;
//			w[nn]=w[nn-1]*2;
//			v[nn]=v[nn-1]*2;
//		}
	}
	if(ok){
		long long minn=1e18;
		for(long long i=1;i<=n;i++){
			if(a[i].x<minn){
				minn=a[i].x;
			}
		}
		printf("%lld\n",m/minn);
		return 0;
	}
	for(long long i=1;i<=n;i++){
		for(long long j=m;j>=w[i];j--){
			dp[j]=maxx(dp[j],dp[j-w[i]]+v[i]);
		}
	}
	for(long long i=n+1;i<=2*n;i++){
		for(long long j=w[i];j<=m;j++){
			dp[j]=maxx(dp[j],dp[j-w[i]]+v[i]);
		}
	}
	printf("%lld\n",dp[m]);
	fclose(stdin);fclose(stdout);
	return 0;
}
