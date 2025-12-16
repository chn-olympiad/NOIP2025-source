#include<iostream>
#include<cstdio>
#include<algorithm>
const int mod=998244353;
using namespace std;
long long c,t,n,m;
struct node{
	long long id;
	long long num1,num2;
	double jia;
}a[50010],b[50010];
long long dp[100010];
long long cnt1,cnt2;
long long sum;
bool cmp(node x,node y){
	if(x.jia==y.jia){
		if(x.num1==y.num1){
			return x.id<y.id;
		}
		return x.num1>y.num1;
	} 
	return x.jia>y.jia;
}
bool cmp2(node x,node y){
	return x.num1>y.num1;
}
long long find(long long i){
	if(i==n+1){
		for(long long i=1;i<=n;i++){
			b[i].id=a[i].id;
			b[i].jia=(double)(a[i].num1/a[i].num2);
			b[i].num2=a[i].num2;
			b[i].num1=a[i].num1;
		}cnt1=0,sum=m,cnt2=0;
		for(long long i=1;i<=m;i++){
			dp[i]=0;
		}
		sort(b+1,b+n+1,cmp);
		for(long long i=1;i<=n;i++){
			if(b[i].num2<=sum){
				sum-=b[i].num2;
				cnt2+=b[i].num1;
			}
			for(long long j=m;j>=a[i].num2;j--){
				dp[j]=max(dp[j],dp[j-a[i].num2]+a[i].num1);
			}
		}
		for(long long i=1;i<=m;i++){
			cnt1=max(cnt1,dp[i]);
		}
		if(cnt1==cnt2){
			return 1;
		}else{
			return 0;
		}
	}
	long long ans=0;
	a[i].num2=1;
	ans=(ans+find(i+1))%mod;
	a[i].num2=2;
	ans=(ans+find(i+1))%mod;
	return ans;
}
long long qp(long long a,long long b){
	long long c=1;
	while(b){
		if(b&1){
			c=(c*a)%mod;
		}
		a=(a*a)%mod;
		b>>=1;
	}
	return c;
}
bool fl1;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		fl1=0;
		scanf("%lld%lld",&n,&m);
		for(long long i=1;i<=n;i++){
			scanf("%lld",&a[i].num1);
			if(i!=1&&a[i].num1!=a[i-1].num1)fl1=1;
			a[i].id=i;
		}
		if(fl1==0){
			printf("%lld\n",qp(2,n));
			continue;
		}if(m==2*n-1){
			printf("%lld\n",qp(2,n));
			continue;
		}if(m==2*n-2){
			sum=qp(2,n);
			sort(a+1,a+n+1,cmp2);
			if(a[n].num1*2>a[n-1].num1&&a[n].num1<a[n-1].num1){
				sum=(sum-1+mod)%mod;
			}
			printf("%lld\n",sum);
			continue;
		}
		if(m==2){
			sort(a+1,a+n+1,cmp2);
			sum=qp(2,n);
			for(long long i=2;i<=n;i++){
				if(a[i].num1*2>a[1].num1){
					sum=(sum-1+mod)%mod;
				}
			}
			for(long long i=2;i<n;i++){
				for(long long j=i+1;j<=n;j++){
					if(a[i].num1+a[j].num1>a[1].num1){
						if(a[i].num1*2<a[1].num1){
							sum=(sum-qp(2,n-j)+mod)%mod;
						}
					}else if(a[i].num1+a[j].num1<a[1].num1){
						if(a[i].num1*2>a[1].num1){
							sum=(sum-qp(2,n-j)+mod)%mod;
						}
					}
				}
			}
			printf("%lld\n",sum);
			continue;
		}
		printf("%lld\n",find(1));
	}
	return 0;
}
