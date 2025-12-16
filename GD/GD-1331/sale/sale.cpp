#include<bits/stdc++.h>
using namespace std;
long long mod=998244353;
long long T,n,m,ans;
long long a[5005],dp[10005],w[5005],temp[5005];
bool cmp(long long x,long long y){
	double u=1.0*a[x]/w[x];
	double v=1.0*a[y]/w[y];
	if(u-0.000000000005<v&&u+0.000000000005>v&&a[x]!=a[y]) return a[x]<a[y];
	if(u-0.000000000005<v&&u+0.000000000005>v&&a[x]==a[y]) return x<y;
	return u>v;
}
void q(long long k){
	if(k>n){
		memset(dp,0,sizeof(dp));
		for(long long i=1;i<=n;i++){
			temp[i]=i;
			for(long long j=w[i];j<=m;j++){
				dp[j-w[i]]=max(dp[j-w[i]],dp[j]+a[i]);
			}
		}
		stable_sort(temp+1,temp+n+1,cmp);
		long long t=m,sum=0;
		for(long long i=1;i<=n;i++){
			if(t>=w[temp[i]]){
				t-=w[temp[i]];
				sum+=a[temp[i]];
			}
		}
		if(sum==dp[0]){
			ans=(ans+1)%mod;
		}
		return;
	}
	w[k]=1;
	q(k+1);
	w[k]=2;
	q(k+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld",&T);
	scanf("%lld",&T);
	while(T--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(long long i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		q(1);
		printf("%lld\n",ans);
	}
	return 0;
}
