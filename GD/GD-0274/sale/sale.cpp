//9:00 ª· 
//9:30 ºŸ¡À 
#include<bits/stdc++.h>
using namespace std;
#define N 5005
#define M 20005
#define int long long
#define mod 998244353
int fpow(int x,int y){
	int r=1;
	while(y){
		if(y&1)r=r*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return r;
}
int t;
int n,m;
int a[N];
int fac[M],inv[M],pw[M];
int f[N];
int o;
int C(int n,int m){return fac[n]*inv[m]%mod*inv[n-m]%mod;}
void init(){
	fac[0]=pw[0]=1;
	for(int i=1;i<M;i++)fac[i]=fac[i-1]*i%mod;
	inv[M-1]=fpow(fac[M-1],mod-2);
	for(int i=M-1;i;i--)inv[i-1]=inv[i]*i%mod;
	for(int i=1;i<M;i++)pw[i]=pw[i-1]*2%mod;
}
void work(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+1+n);
	int ans=0;
	for(int i=n;i;i--){
		int x=a[i];
		for(int j=i-1,k=0;j;j--){
			if(a[j]==x)continue;
			if(a[j]*2<=x||m-2-(n-i)<0)break;
			for(;a[k+1]+a[j]<x;k++);
			if(n-j-1<m-2-(n-i))continue;
			ans+=(C(n-j-1,m-2-(n-i))*pw[k]%mod);
			ans%=mod;
//			cout<<i<<' '<<j<<' '<<k<<' '<<C(n-j-1,m-2-(n-i))<<endl;
		}
	}
	cout<<((pw[n]-ans+mod)%mod)<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>t>>t;
	init();
	while(t--)work();
	return 0;
} 
