#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N=5010,mod=998244353,inf=0x3fffffffffffffff;
int n,m,a[N],w[N],p[N],fac[N],ifac[N],pw[N],ans;
int poww(int a,int b){
	int ret=1;
	while(b){
		if(b&1) ret=ret*a%mod;
		a=a*a%mod,b>>=1;
	}
	return ret;
}
int md(int x){return x>=mod?x-mod:x;}
int C(int x,int y){return fac[x]*ifac[y]%mod*ifac[x-y]%mod;}
int get(int x,int y,int p){
	if(p<x) return 0ll;
	if(p>x+x+y) return 0ll;
	return C(x+y,p-x);
}
void init(){
	pw[0]=1;
	for(int i=1;i<=5000;i++) pw[i]=md(pw[i-1]+pw[i-1]);
	fac[0]=1;
	for(int i=1;i<=5000;i++) fac[i]=fac[i-1]*i%mod;
	ifac[5000]=poww(fac[5000],mod-2);
	for(int i=4999;~i;i--) ifac[i]=ifac[i+1]*(i+1)%mod;
}
void solve(){
	int ___=0;
	cin>>n>>m,ans=poww(2,n);
	for(int i=1;i<=n;i++) cin>>a[i];
	// sort(a+1,a+1+n);
	for(int i=1;i<=n;i++) cout<<a[i]<<" \n"[i==n];
	for(int I=0;I<(1<<n);I++){
		for(int i=1;i<=n;i++) w[i]=1+((I>>(i-1))&1),p[i]=i;
		sort(p+1,p+1+n,[](int x,int y){
			if(w[x]==w[y]) return a[x]>a[y];
			if(w[x]>w[y]) return a[x]>a[y]*2ll;
			return a[x]*2ll>a[y];
		});
		int tmp=m,ans1=0;
		for(int i=1;i<=n;i++){
			int cur=p[i];
			if(w[cur]<=tmp) tmp-=w[cur],ans1+=a[cur];
		}
		vector<int>dp(m+1,-inf);
		dp[0]=0;
		for(int j=1;j<=n;j++){
			for(int i=m-1;i>=0;i--){
				if(i+w[j]<=m) dp[i+w[j]]=max(dp[i+w[j]],dp[i]+a[j]);
			}
		}
		int ans2=-inf;
		for(int i=0;i<=m;i++) ans2=max(ans2,dp[i]);
		if(ans1<ans2){
			for(int i=1;i<=n;i++) cout<<w[i]<<' ';
			cout<<'\n'<<ans1<<' '<<ans2<<'\n';
			tmp=m;
			for(int i=1;i<=n;i++){
				int cur=p[i];
				if(w[cur]<=tmp) tmp-=w[cur],cout<<cur<<' ';
			}
			cout<<'\n';
			___++;
		}
		assert(ans1<=ans2);
	}
	cout<<___<<endl;
}
signed main(){
	assert(freopen("sale.in","r",stdin));
	assert(freopen("sale.out","w",stdout));
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	init();
	int ID,T;
	cin>>ID>>T;
	while(T--) solve();
	return 0;
}