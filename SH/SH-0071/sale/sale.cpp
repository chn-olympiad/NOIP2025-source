#include<bits/stdc++.h>
#define int long long
using namespace std;
int mod=998244353;
int pow2[5009];
int n;
int m;
int a[5009];
int C[5009][5009];
void solve(){
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	sort(a+1,a+n+1);
	if(m==1){
		printf("%lld\n",pow2[n]);
		return;
	}
	if(m==2){
		int ans=0;
		ans+=pow2[n-1];
		for(int i=2;i<n;i++){
			for(int j=1;j<i;j++){
				if(a[i]+a[j]>=a[n]){
					ans+=pow2[j-1];
					ans%=mod;
				}
			}
		}
		for(int i=1;i<n;i++){
			if(a[i]*2<a[n]){
				ans+=pow2[i-1];
				ans%=mod;
			}
		}
		ans+=1;
		ans%=mod;
		printf("%lld\n",ans);
		return;
	}
	if(m==2*n-1){
		printf("%lld\n",pow2[n]);
		return;
	}
	bool flag=1;
	for(int i=2;i<=n;i++) if(a[i]!=a[i-1]) flag=0;
	if(flag){
		printf("%lld\n",pow2[n]);
		return;
	}
	if(a[1]*2>a[n]){
		printf("%lld\n",pow2[n]);
		return;
	}
	if(m==2*n-2){
		if(a[2]>=a[1]*2){
			printf("%lld\n",pow2[n]);
		}else{
			printf("%lld\n",(pow2[n]-1+mod)%mod);
		}
		return;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	C[0][0]=1;
	for(int i=1;i<=5000;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++){
			C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
		}
	}
	pow2[0]=1;
	for(int i=1;i<=5000;i++){
		pow2[i]=2*pow2[i-1]%mod;
	}
	while(t--) solve();
}
