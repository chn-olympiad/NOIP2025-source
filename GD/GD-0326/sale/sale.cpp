#include<bits/stdc++.h>
using namespace std;
const int N=3005,mod=998244353;
long long n,a[N],ym,T,inv[N],fac[N],m;
long long qpow(long long a,long long b){
	if(b<0) return 0;
	long long res=1;
	while(b){
		if(b&1) res=(res*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return res;
}
void init(){
	fac[0]=inv[0]=1;
	for(int i=1;i<N;i++) fac[i]=fac[i-1]*i%mod;
	inv[N-1]=qpow(fac[N-1],mod-2);
	for(int i=N-2;i>=1;i--) inv[i]=inv[i+1]*(i+1)%mod;
}
int C(int n,int m){
	if(m<0||n<0) return 0;
	if(n==0||m==0) return 1;
	return fac[m]*inv[m-n]%mod*inv[n]%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>ym>>T;
	init();
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+1+n,greater<int>());
		long long ans=0;
		a[0]=1e18;
		for(int i=2;i<=n;i++){
			int l=0;
			for(int j=i+1;j<=n;j++){
				while(a[l]>=a[i]+a[j]) l++;
				l--;
				(ans+=C(m-i-1,l-1)*qpow(2,n-j)%mod)%=mod;
			}
			(ans+=C(m-i-1,i-2))%=mod;
		}
		cout<<(qpow(2,n)-ans+mod)%mod<<'\n';
	}
}
