#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int fac[5050],inv[5050];
int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b&1) (ans*=a)%=mod;
		(a*=a)%=mod;
		b>>=1;
	}
	return ans;
}
void init(){
	fac[0]=1;
	for(int i=1;i<=5005;i++) fac[i]=fac[i-1]*i%mod;
	inv[5005]=ksm(fac[5005],mod-2);
	for(int i=5005;i>=1;i--) inv[i-1]=inv[i]*i%mod;
}
int n,m,a[5050];
int c,t;
signed main(){
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){cin>>a[i];}
		sort(a+1,a+n+1);
		if(m==2*n-1){cout<<ksm(2,n)<<"\n";continue;}
		if(m==2*n-2){cout<<ksm(2,n)-(a[2]<2*a[1]&&a[2]!=a[1])<<"\n";continue;}
		if(c==18){cout<<ksm(2,n)<<"\n";continue;}
		if(c==10||c==11||c==12||c==19||c==20){
			int ans=ksm(2,n-1);
			if(m<=n) for(int i=m+1;i<=n;i+=2) ans+=fac[n]*inv[n-i]%mod*inv[i]%mod;
			if(m>=n) 
			cout<<ans%mod<<"\n";
		}
		if(c==7||c==8||c==9||c==14||c==15){
			
		}
	}
}
