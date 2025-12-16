#include<bits/stdc++.h>
#define ll long long
#define double long double
#define int ll
#define rep(i,l,r) for(int i=(l),i##end=(r);i<=i##end;++i)
#define per(i,r,l) for(int i=(r),i##end=(l);i>=i##end;--i)
#define fi first
#define se second
#define pii pair<int,int>
#define pb push_back
using namespace std;
const int maxn=1e6+10,maxm=1e6+10,mod=998244353,inf=INT_MAX;
inline int ksm(int x,int k,int mod=mod){
	int ans=1;
	for(;k;k>>=1,x=x*x%mod) if(k&1) ans=ans*x%mod;
	return ans;
}

int testid,T,n,m,ans,a[maxn],f[maxn];
pii b[maxn];
int mi2[maxn],fct[maxn],ifct[maxn],inv[maxn];

inline int comb(int n,int m){return m<=n?fct[n]*ifct[m]%mod*ifct[n-m]%mod:0;}

signed submain2(){
	cin>>n>>m,ans=0;
	rep(i,1,n) cin>>a[i];
	sort(a+1,a+n+1,[&](int x,int y){return x>y;});
	rep(i,1,min(n,m)){
		int k=m-i,rp=i+1;
		if(!k){
			(ans+=mi2[n-i])%=mod;
			continue;
		}
		rep(j,k,i){
			for(;rp<=n&&a[rp]>a[j]/2;++rp);
			(ans+=comb(j-1,k-1)*mi2[n-rp+1])%=mod;
//			cerr<<i<<','<<j<<','<<rp<<','<<ans<<')';
		}
		for(;rp<=n&&a[rp]>a[i+1]/2;++rp);
		(ans+=comb(i,k-1)*mi2[n-rp+1])%=mod;
//		cerr<<i<<','<<ans<<')';
	}
	cout<<ans<<'\n';
	return 0;
}

signed submain(){
	cin>>n>>m,ans=0;
	rep(i,1,n) cin>>a[i];
	sort(a+1,a+n+1,[&](int x,int y){return x>y;});
	rep(sub,0,(1<<n)-1){
		rep(j,1,n) b[j]={a[j],(sub>>j-1&1)+1};
		sort(b+1,b+n+1,[&](pii x,pii y){return 1.0*x.fi/x.se>1.0*y.fi/y.se;});
		int ans1=0,m1=m,ans2=0;
		rep(j,1,n) if(b[j].se<=m1) m1-=b[j].se,ans1+=b[j].fi;
		rep(j,0,m) f[j]=0;
		rep(j,1,n) per(o,m,b[j].se) f[o]=max(f[o],f[o-b[j].se]+b[j].fi);
		rep(o,0,m) ans2=max(ans2,f[o]);
		if(ans1==ans2) ++ans;
	}
	cout<<ans<<'\n';
	return 0;
}
signed submain1(){
	cin>>n>>m,ans=0;
	rep(i,1,n) cin>>a[i];
	cout<<ksm(2,n)<<'\n';
	return 0;
}

signed main(){
	freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>testid>>T,fct[0]=mi2[0]=1;
	rep(i,1,1e6) fct[i]=fct[i-1]*i%mod,mi2[i]=(mi2[i-1]<<1)%mod;
	ifct[1000000]=ksm(fct[1000000],mod-2);
	per(i,1e6,1) ifct[i-1]=ifct[i]*i%mod,inv[i]=ifct[i]*fct[i-1]%mod;
	if(testid==18) rep(o,1,T) submain1();
	else if(testid<=5) rep(o,1,T) submain();
	else rep(o,1,T) submain2();
	return 0;
}/*
0 1
10 7
388882702 33439733 323877324 306886133 304829202 299063853 268810986 268810986 265624120 265624120 

*/
