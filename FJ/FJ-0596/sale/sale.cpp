#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 998244353
int a[10001000],fac[1000010],inv[1000010],pos[1000100],_pos[1000100];
int qmi(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}return res;
}
int C(int n,int m){
	if(n<0||m<0||n<m) return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void solve(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1);
	a[n+1]=2e9;
	int ans=qmi(2,n);
	bool f=1;
	for(int i=1;i<n;i++) if(a[i]!=a[1]) f=0;
	if(f){
		cout<<ans<<endl;
		return;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=inv[0]=1;
	for(int i=1;i<=5000;i++) fac[i]=fac[i-1]*i%mod,inv[i]=qmi(fac[i],mod-2);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	} 
}

