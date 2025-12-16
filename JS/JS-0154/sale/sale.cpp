#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=998244353;
int c,T,n,m,a[N],pw[N],fac[N],inv[N],sum,ans;
int qpow(int x,int y){
	int re=1;
	while(y){
		if(y&1)re=re*x%mod;
		x=x*x%mod;
		y>>=1;
	}return re;
}
int C(int n,int m){
	if(n<m)return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void solve(){
	ans=pw[n];
	sort(a+1,a+n+1);
	for(int i=2;i<=n;i++){
		int j=upper_bound(a+1,a+i,a[i]/2)-a;
		int sum=0;
		for(;j<i&&a[i]!=a[j];j++){ 
			int k=lower_bound(a+1,a+j,a[i]-a[j])-a-1;
			sum=(sum+C(n-j-1,m-n+i-2)*pw[k]%mod)%mod;
		}ans=(ans-sum+mod)%mod;
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	pw[0]=fac[0]=1;
	for(int i=1;i<=N-5;i++){
		pw[i]=pw[i-1]*2%mod;
		fac[i]=fac[i-1]*i%mod;
	}
	inv[N-5]=qpow(fac[N-5],mod-2);
	for(int i=N-5;i>=1;i--){
		inv[i-1]=inv[i]*i%mod;
	}
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		solve();
	}
	return 0;
}
