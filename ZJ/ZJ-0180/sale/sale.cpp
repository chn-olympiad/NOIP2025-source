#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N=5010,mod=998244353,inf=0x3fffffffffffffff;
int ID,n,m,a[N],fac[N],ifac[N],pw[N],ans;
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
void solve1(){
	ans=poww(2,n);
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+1+n);
	// for(int i=1;i<=n;i++) cout<<a[i]<<' ';
	// cout<<'\n';
	a[n+1]=inf;
	for(int i=n;i;i--){
		int posa=lower_bound(a+1,a+1+n,a[i]*2ll)-a;
		int posi=upper_bound(a+1,a+1+n,a[i])-a;
		int tmpa=n+1-posa,tmpb=posa-i-1;
		int w=get(tmpa,tmpb,m-2);
		// cout<<i<<' '<<posa<<' '<<tmpa<<' '<<tmpb<<' '<<w<<'\n';
		// if(a[i]*2ll<=a[n]) assert(!w);
		// else assert(w==1);
		// assert(w==(a[i]*2ll>a[n]));
		for(int j=i-1;j;j--){
			int posb=upper_bound(a+1,a+1+n,a[i]+a[j])-a;
			int tmp=get(tmpa,tmpb-(posa-posb),m-2-(posa-posb));
			if(posb<posa){
				// cout<<' '<<j<<' '<<(w-tmp+mod)%mod<<'\n';
				// assert(posb<=n);
				ans=(ans-(w-tmp+mod)%mod*pw[j-1]%mod+mod)%mod;
			}
		}
		// if(a[n]>a[i]){
			int tmp=get(tmpa,0ll,m-2-tmpb);
			// cout<<(w-tmp+mod)%mod<<'\n';
			ans=(ans-(w-tmp+mod)%mod+mod)%mod;
		// }
	}
	cout<<ans<<'\n';
}
int w[N],p[N];
void solve0(){
	int ___=0;
	ans=poww(2,n);
	for(int i=1;i<=n;i++) cin>>a[i];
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
		if(ans1==ans2){
			___++;
		}
	}
	cout<<___<<endl;
}
void solve(){
	cin>>n>>m;
	if(ID==7||ID==8||ID==9||ID==14||ID==15) solve1();
	else solve0();
}
signed main(){
	assert(freopen("sale.in","r",stdin));
	assert(freopen("sale.out","w",stdout));
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	init();
	int T;
	cin>>ID>>T;
	while(T--) solve();
	return 0;
}