#include<bits/stdc++.h>
#define int long long
#define N 5005
#define mod 998244353
#define pii pair<int,int>
#define x first
#define y second
#define inf 2e18
using namespace std;
int c,T=1,n,m,fac[N],inv[N],pw[N],s[N];
int a[N];
int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1)(res*=x)%=mod;
		(x*=x)%=mod;
		y>>=1;
	}
	return res;
}
void init(int n=5000){
	fac[0]=inv[0]=pw[0]=1;
	for(int i=1;i<=n;i++){
		fac[i]=fac[i-1]*i%mod;
		inv[i]=ksm(fac[i],mod-2);
		pw[i]=pw[i-1]*2%mod;
	}
}
int C(int n,int m){
	if(n<0||m<0||n<m)return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void solve(int cs){
	if(!cs)return;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1,greater<int>());
	if(m==1){
		cout<<pw[n]<<'\n';
		return;
	}
	a[n+1]=0;
	s[n+2]=0;
	s[n+1]=1;
	for(int i=n;i;i--){
		s[i]=(s[i+1]+pw[n-i])%mod;
	}
	int res=0;
	for(int i=2;i<=n;i++){
		int j=n+2;
		for(int k=i-1;k;k--){
			while(j-1>i&&a[i]+a[j-1]<a[k])j--;
			if(a[i]*2<=a[k])continue;
			int t=C(i-2,m-k-1);
			(res+=t*s[j]%mod)%=mod;
		}
	}
	cout<<(pw[n]-res+mod)%mod<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	init();
	cin>>c;
	cin>>T;
	for(int cs=1;cs<=T;cs++){
		solve(cs);
	}
//	cerr<<clock()*1.0/CLOCKS_PER_SEC<<'\n';
	return 0;
}
