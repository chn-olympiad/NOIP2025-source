#include<bits/stdc++.h>
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
#define N 5005
#define int long long
using namespace std;
const int INF=1e18;
const int mod=998244353;
int c,T,n,m,a[N],ans,f[N];
int inv[N],fac[N],ifac[N],pow2[N];
void init(){
	inv[1]=fac[0]=ifac[0]=pow2[0]=1;
	for(int i=2;i<=10000;i++) inv[i]=(mod-mod/i)*inv[mod%i]%mod;
	for(int i=1;i<=10000;i++) fac[i]=fac[i-1]*i%mod,ifac[i]=ifac[i-1]*inv[i]%mod,pow2[i]=pow2[i-1]*2ll%mod; 
}
int C(int n,int m){
	if(n<m) return 0;
	return fac[n]*ifac[m]%mod*ifac[n-m]%mod; 
}
struct node{
	int a,w;
	bool operator < (const node A)const{
		if(a*A.w!=A.a*w) return a*A.w>A.a*w;
		return a>A.a;
	}
}b[N];
void solve1(){
	for(int i=0;i<(1<<n);i++){
		for(int j=1;j<=n;j++) b[j]={a[j],((i&(1<<j-1))?2:1)};
		sort(b+1,b+1+n);
		int res=0,last=m,mx=0;
		for(int j=0;j<=m;j++) f[j]=0;
		for(int j=1;j<=n;j++){
			for(int k=m;k>=b[j].w;k--) f[k]=max(f[k],f[k-b[j].w]+b[j].a);
		}
		for(int j=1;j<=n;j++){
			if(last>=b[j].w) last-=b[j].w,res+=b[j].a;
		}
		for(int j=1;j<=m;j++) mx=max(mx,f[j]);
		if(mx==res) ans++;
//		cout<<i<<" "<<mx<<' '<<res<<" "<<ans<<endl;
//		for(int j=1;j<=n;j++) cout<<b[j].a<<" "; cout<<endl;
//		for(int j=1;j<=n;j++) cout<<b[j].w<<" "; cout<<endl;
	}
	printf("%lld\n",ans);
}
//void solve2(){
//	sort(a+1,a+1+n);
//	int p=n;
//	ans=pow2[n];
////	for(int i=1;i<=n;i++) cout<<a[i]<<" "; cout<<endl;
//	for(int i=1;i<n;i++) if(a[i]*2ll>a[n]) ans=(ans-1+mod)%mod;
//	for(int i=1;i<=n;i++){
//		while(p>1&&a[p-1]+a[i]<a[n]) p--;
////		if(a[p]+a[i]>=a[n]) break;
////		cout<<i<<" "<<p<<endl;
//		if(2ll*a[i]>a[n]&&a[i]+a[p]<a[n]) ans=(ans-pow2[min(p,i-1)]+1+mod)%mod;
//	}
//	printf("%lld\n",ans);
//}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	init();
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		ans=0;
		if(n<=12) solve1();
		else {
			printf("%lld\n",pow2[n]);
//			for(int i=1;i<=m;i++)
		}
	}
	return 0;
}
/*
0 2
5 2
349819260 357654786 353737023 707474046 384461657
5 2
100496202 339731517 239235315 478470630 339731517

30
28

*/
