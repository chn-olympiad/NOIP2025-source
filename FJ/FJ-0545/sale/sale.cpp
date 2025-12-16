#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int mod=998244353;
int c,t,n,m,a[10000],mi[10000],jc[10000];
int ksm(int a,int b){
	int ans=1;
	for(;b;b>>=1){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;
	}
	return ans;
}
int C(int n,int m){
	return jc[n]*ksm(jc[n-m],mod-2)%mod*ksm(jc[m],mod-2)%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	scanf("%lld%lld",&c,&t);
	mi[0]=1;
	for(int i=1;i<=5000;i++){
		mi[i]=mi[i-1]*2%mod;
	}
	jc[0]=1;
	for(int i=1;i<=5000;i++){
		jc[i]=jc[i-1]*i%mod;
	}
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		sort(a+1,a+n+1);
		if(n==1||m==2*n-1){
			printf("%lld\n",mi[n]);
		}else if(m==2){
			int ans=0;
			for(int i=n-1;i>1;i--){
				if(a[i]>a[n]/2){
					int l=1,r=i-1;
					while(l<r){
						int mid=l+r>>1;
						if(a[mid]+a[i]<a[n]){
							l=mid+1;
						}else{
							r=mid;
						}
					}
					if(l<i&&a[l]+a[i]<a[n])ans=(ans+mi[l])%mod;
					else ans=(ans+mi[l-1])%mod;
				}else{
					break;
				}
			}
			printf("%lld\n",(mi[n]-ans+mod)%mod);
		}else if(m==2*n-2){
			if(a[1]<a[2]/2||a[1]==a[2])printf("%lld\n",mi[n]);
			else printf("%lld\n",mi[n]-1);
		}else{
			int ans=0;
			for(int j=n;j>1;j--){
				if(m-(n-j)*2<=2&&m-n+j>=2){
					for(int i=j-1;i>1;i--){
						if(a[i]>a[j]/2){
							int l=1,r=i-1;
							while(l<r){
								int mid=l+r>>1;
								if(a[mid]+a[i]<a[j]){
									l=mid+1;
								}else{
									r=mid;
								}
							}
							if(l<i&&a[l]+a[i]<a[j])ans=(ans+mi[l]*C(n-j,2*(n-j)-m+2)%mod)%mod;
							else ns=(ans+mi[l-1]*C(n-j,2*(n-j)-m+2)%mod)%mod;
						}else{
							break;
						}
					}
				}
			}
			printf("%lld\n",(mi[n]-ans+mod)%mod);
		}
	}
	return 0; 
}
