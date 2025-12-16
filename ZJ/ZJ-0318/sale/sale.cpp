#include<bits/stdc++.h>
using namespace std;
long long t,n,m,i,j,ans,mod=998244353,sum[5001],a[5001],x,y;
bool cmp(long long a,long long b){return a>b;}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld",&t),scanf("%lld",&t);
	sum[0]=1;
	for(i=1;i<=5000;i++) sum[i]=sum[i-1]*2%mod;
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(i=1;i<=n;i++) scanf("%lld",&a[i]);
		sort(a+1,a+1+n,cmp);
		ans=0;
		if(m==2*n-1){
			printf("%lld\n",sum[n]);
		}
		else if(m==2){
			for(i=2;i<=n;i++){
				if(a[i]*2>a[1]&&a[i]<a[1]){
					for(j=n;j>=1;j--){
						if(a[1]-a[i]<=a[j]) break;
					}
					j++,ans++;
					if(j<=i) j=i+1;
					ans+=n-j+1;
					ans%=mod;
				}
			}
			printf("%lld\n",(sum[n]-ans+mod)%mod);
		}
		else if(m==2*n-2){
			x=a[1],y=1e15;
			for(i=2;i<=n;i++){
				if(a[i]!=a[i-1])y=x,x=a[i];
				if(a[i]*2>y) ans++;
			}
			printf("%lld\n",(sum[n]-ans+mod)%mod);
		}
		else{
			printf("%lld\n",sum[n]);
		}
	}
	return 0;
}