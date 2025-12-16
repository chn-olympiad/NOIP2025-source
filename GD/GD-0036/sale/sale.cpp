#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=998244353;
int c,t,n,m,a[5005],fac[5005],inv[5005],pw[5005];
int Pow(int x,int y){
	int res=1;
	for(;y;y>>=1,x=1ll*x*x%mod)
		if(y&1)
			res=1ll*res*x%mod;
	return res; 
}
int C(int n,int m){
	if(!m) return 1;
	if(n<m||m<0) return 0;
	return 1ll*fac[n]*inv[m]%mod*inv[n-m]%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>t;
	fac[0]=inv[0]=pw[0]=1;
	for(int i=1;i<=5000;i++) pw[i]=2*pw[i-1]%mod,fac[i]=1ll*fac[i-1]*i%mod;
	inv[5000]=Pow(fac[5000],mod-2);
	for(int i=4999;i;i--) inv[i]=1ll*inv[i+1]*(i+1)%mod;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		int ans=pw[n];
		for(int j=1;j<=n;j++)
			for(int i=0,k=j+1;k<=n;k++){
				if(a[j]*2<=a[k]) break;
				while(i+1<j&&a[i+1]+a[j]<a[k]) i++;
				if(a[j]<a[k]) ans=(ans-1ll*pw[i]*C(n-j-1,m-2-(n-k)))%mod;
			}
		cout<<(ans+mod)%mod<<'\n';
	}
	return 0;
}
/*
0 1
5 8
220765287 220765287 385102324 274559302 441530574
*/
