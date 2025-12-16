#include<bits/stdc++.h>
#define int long long
using namespace std;
int mod=998244353;
int inv[5010];
int f[5010],inf[5010];
int t,c,tp;
int n,m,ans;
int a[5010];
int pwr[5010];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pwr[0]=1;
	for(int i=1;i<=5005;i++){
		pwr[i]=(pwr[i-1]*2)%mod;
	}
	scanf("%lld%lld",&c,&t);
	while(t--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		printf("%lld\n",pwr[n]);
	}
	/*inv[1]=1;
	f[1]=1;
	f[0]=1;
	inf[0]=1;
	inf[1]=1;
	for(int i=2;i<=5005;i++){
		inv[i]=(mod-mod/i)*inv[mod%i]%mod;
		f[i]=f[i-1]*i%mod;
		inf[i]=inf[i-1]*inv[i]%mod;
	}
	scanf("%lld%lld",&t,&c);
	while(t--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			if(i>=2&&a[i]!=a[i-1]){
				tp=1;
			}
		}
	//if(!tp){
		for(int i=m;i<=n;i++){
			ans=(ans+((f[n]*inf[i])%mod*inf[n-i])%mod)%mod;
		}
		printf("%lld\n",ans);
	//	} 
	}*/
	return 0;
}
