#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,c,t,mod=998244353,a[5005],fac[5005],nfac[5005];
int fastpow(int x,int y){
	if(y==1) return x;
	if(y==0) return 1;
	int res=fastpow(x,y/2);
	res=res*res%mod;
	if(y%2) res=res*x%mod;
	return res;
}
void solve_1(){
	cout<<fastpow(2,n)<<'\n';
	return;
}
void solve_2(){
	int res=fastpow(2,n);
	if(a[1]*2>a[2] && a[1]!=a[2]) cout<<(res-1+mod)%mod<<'\n';
	else cout<<res<<'\n';
	return;
}
void solvea(){
	cout<<fastpow(2,n)<<'\n';
	return;
}
void solveb(){
	int res=0;
	for(int i=0;i<=n;i++){
		if(i<m && (m-i)%2==0) res=(res+fac[n]*(nfac[i]*nfac[n-i]%mod)%mod)%mod;
		else if(i>=m) res=(res+fac[n]*(nfac[i]*nfac[n-i]%mod)%mod)%mod;
		else res=(res+fac[i+(m-i)/2]*(nfac[(m-i)/2]*nfac[i]%mod)%mod)%mod;
	}
	cout<<res<<'\n';
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	fac[0]=nfac[0]=1;
	for(int i=1;i<=5000;i++){
		fac[i]=fac[i-1]*i%mod;
		nfac[i]=fastpow(fac[i],mod-2);
	}
	while(t--){
		cin>>n>>m;
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n);
		if(c==16) solve_1();
		if(c==17) solve_2();
		if(c==18) solvea();
		if((10<=c && c<=12) || (19<=c && c<=20)) solveb();
	}
	return 0;
}
