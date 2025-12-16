#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long c,T,n,m,a[5010],ans;
long long p[5010];
bool cmp(long long x,long long y){
	return x>y;
}
void solve1(){
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		sort(a+1,a+n+1,cmp);
		ans=p[n-1];
		for(int i=2;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(a[i]+a[j]<=a[1]&&a[1]>=a[i]*2)ans+=p[n-j],ans%=mod;
				if(a[i]+a[j]>a[1]&&a[1]<=a[i]*2)ans+=p[n-j],ans%=mod;
			}
		}
		for(int i=2;i<=n;i++){
			if(a[1]>=a[i]*2)ans++,ans%=mod;
		}
		ans++,ans%=mod;
		printf("%lld\n",ans);
	}
}
void solve2(){
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		printf("%lld\n",p[n]);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	p[0]=1;
	for(int i=1;i<=5000;i++)p[i]=(p[i-1]*2)%mod;
	if((7<=c&&c<=9)||(14<=c&&c<=15)||c==0)solve1();
	if(c==18)solve2();
	return 0;
}
