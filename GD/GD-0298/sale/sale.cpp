#include <bits/stdc++.h>
#define maxn 10005
#define int long long
#define mod 998244353
using namespace std;
int c,T,n,m,ans,a[maxn],fac[maxn],inv[maxn],qw2[maxn];
int C(int n,int m){
	return fac[n]*inv[n-m]%mod*inv[m]%mod;
}
int qpow(int n,int m){
	int ans=1;
	while(m){
		if(m&1) ans=ans*n%mod;
		n=n*n%mod;
		m>>=1;
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	n=maxn-5;
	qw2[0]=fac[0]=fac[1]=inv[0]=inv[1]=1;
	for(int i=1;i<=n;i++) qw2[i]=qw2[i-1]*2%mod;
	for(int i=2;i<=n;i++) fac[i]=fac[i-1]*i%mod;
	for(int i=2;i<=n;i++) inv[i]=(mod-mod/i)*inv[mod%i]%mod;
	for(int i=2;i<=n;i++) inv[i]=inv[i-1]*inv[i]%mod;
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);reverse(a+1,a+n+1);
		for(int r=2;r<=n;r++){
			if(2*r-3<m-1) continue;
			int pos=n;
			for(int l=r-1;l>=1;l--){
				if((r-l)+(l-1)*2<m-1) break;
				if(a[l]>=a[r]*2) break;
				if(a[l]==a[r]) continue;
				if(m-2-l+1<0) continue;
				int p=0;
				p=C(r-2,m-2-l+1);
				while(a[pos]+a[r]<a[l]) pos--;
				p=p*qw2[n-pos];
				ans=(ans+p)%mod;
			}	
		}
		cout<<(qw2[n]-ans+mod)%mod<<"\n";
	}
	cout.flush();
	fclose(stdin);
	fclose(stdout);
}
