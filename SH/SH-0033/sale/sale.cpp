#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
const int N=5009;
int n,m,a[N];
int jc[N],inv[N],pw[N];
int qp(int x,int y){
	int re=1;
	while(y){
		if(y&1) re=re*x%mod;
		x=x*x%mod; y>>=1;
	}
	return re;
}
int C(int x,int y){
	if(y<0||x<y) return 0;
	return jc[x]*inv[y]%mod*inv[x-y]%mod;
}
void init(){
	n=5005;
	jc[0]=1;
	for(int i=1;i<=n;i++) jc[i]=jc[i-1]*i%mod;
	inv[n]=qp(jc[n],mod-2); 
	for(int i=n-1;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
	pw[0]=1;
	for(int i=1;i<=n;i++) pw[i]=pw[i-1]*2%mod;
	return;
}
int ans;
void solve(int p){
	int md=1;
	while(md+1<=n&&a[md+1]*2>a[p]) md++;
	int sm=p-1;
	for(int lp=md,rp=md+1;lp;lp--){
		if(lp==p) continue;
		while(rp<=n&&(a[lp]+a[rp])>=a[p]) rp++;
		if(rp<=n)
			ans=(ans+pw[n-rp+1]*C(lp-1-(p<=lp?1:0),m-1-sm-(lp>=p?1:0)))%mod;
		else if(a[lp]<a[p])
			ans=(ans+C(lp-1-(p<=lp?1:0),m-1-sm-(lp>=p?1:0)))%mod;
		if(lp<=p) sm++;
	}
	return;
}
void clr(){
	ans=0;
	return;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1);
	reverse(a+1,a+n+1);
//	for(int i=1;i<=n;i++)
//		cerr<<a[i]<<" ";
//	cerr<<endl;
	a[n+1]=0;
	for(int i=1;i<=n;i++){
		solve(i);
//		cerr<<i<<" "<<ans<<'\n';
	}
	ans=pw[n]-ans;
	ans=(ans%mod+mod)%mod;
	cout<<ans<<'\n';
//	cerr<<ans<<'\n';
	clr();
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(0);
	init();
	int C,T; cin>>C>>T;
	while(T--) solve();
	return 0;
}