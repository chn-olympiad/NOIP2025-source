#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int mod=998244353,N=1e3;
int c,t,n,m,a[N+5];
int fac[N+5],inv_fac[N+5];
int ksm(int x,int y){
	if(y==0)return 1;
	int tmp=ksm(x,y/2);
	if(y&1)return tmp*tmp%mod*x%mod;
	else return tmp*tmp%mod;
}
void init(){
	fac[0]=fac[1]=1;
	for(int i=2;i<=N;i++){
		fac[i]=fac[i-1]*i%mod;
		inv_fac[i]=ksm(fac[i],mod-2);
	}
}
int C(int x,int y){
	return fac[x]%mod*inv_fac[y]%mod*inv_fac[x-y]%mod;
}
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		int ans=ksm(2,n);
		for(int x=1;x<min(m,2*n-m);x++){
			if((x&1)^(m&1)){
				ans=(ans-C(n,x))%mod;
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}

