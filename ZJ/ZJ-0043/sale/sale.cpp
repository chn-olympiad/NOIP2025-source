#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int maxn=1e5+5;
const int mod=998244353;
int fac[maxn],ifac[maxn];
int C(int n,int m){return n>=m&&m>=0?1ll*fac[n]*ifac[m]%mod*ifac[n-m]%mod:0;}
int Pow(int a,int x){int s=1;for(;x;x>>=1,a=1ll*a*a%mod)if(x&1)s=1ll*s*a%mod;return s;}
int n,m;
int pw[maxn];
int id[maxn];
int a[maxn],t[maxn],p[maxn];
void mymain(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i],id[i]=i;
	sort(id+1,id+n+1,[](int x,int y){return a[x]<a[y];});
	sort(a+1,a+n+1);
	int ans=1;
	for(int i=1;i<=n;i++) ans=2*ans%mod;
	for(int i=1;i<=n;i++){
		int cnt1=0,cnt2=0,len=0;
		for(int j=1;j<=n;j++){
			if(i==j) continue;
			if(a[j]>a[i]||(a[j]==a[i]&&id[j]<id[i])) cnt1++;
			else if(a[j]*2<=a[i]) p[++cnt2]=a[j];
			else t[++len]=a[j];
		}
		// cout<<"D "<<a[i]<<' '<<cnt1<<' '<<len<<' '<<cnt2<<'\n';
		for(int j=1,k=cnt2;j<=len;j++){
			while(k&&t[j]+p[k]>=a[i]) k--;
			if(t[j]+p[k]>=a[i]) continue;
			// cout<<a[i]<<' '<<t[j]<<' '<<p[k]<<' '<<1ll*C(len-j+cnt1,m-2-cnt1)*Pow(2,k)%mod<<'\n';
			ans=(ans-1ll*C(len-j+cnt1,m-2-cnt1)*pw[k])%mod;
		}
	}
	ans=(ans+mod)%mod;
	cout<<ans<<'\n';
}
signed main(){
	assert(freopen("sale.in","r",stdin));
	assert(freopen("sale.out","w",stdout));
	cin.tie(0),cout.tie(0);
	pw[0]=1;
	for(int i=1;i<maxn;i++) pw[i]=pw[i-1]*2%mod;
	fac[0]=1;
	for(int i=1;i<maxn;i++) fac[i]=1ll*fac[i-1]*i%mod;
	ifac[maxn-1]=Pow(fac[maxn-1],mod-2);
	for(int i=maxn-2;i>=0;i--) ifac[i]=1ll*ifac[i+1]*(i+1)%mod;
	int Typ,_;
	cin>>Typ>>_;
	while(_--) mymain();
	// cerr<<1.0*clock()/CLOCKS_PER_SEC<<'\n';
	return 0;
}