#include <bits/stdc++.h>
#define MAXN 5007
using ll = long long;
using namespace std;
/*
const int mod = 998244353;
int n,m;
int a[MAXN],L[MAXN],R[MAXN];
int dp[MAXN*2];
ll pw2[MAXN];
ll fac[MAXN],ifc[MAXN];
inline int moder(int x){
	if(x>=mod)return x-=mod;
	return x;
}
inline void norm(int& x,int y){
	x+=y; if(x>=mod) x-=mod;
} 
ll qpow(ll x,ll k){
	ll ret = 1;
	while(k){
		if(k&1)ret = ret*x%mod;
		x=x*x%mod; k>>=1;
	} return ret;
}
ll inv(ll x){return qpow(x,mod-2);}
ll C(int n,int m){
	if(n<0 || m<0 || m>n)return 0;
	return fac[n]*ifc[n-m]%mod*ifc[m]%mod;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	
	
	pw2[0]=1; fac[0]=1;
	for(int i=1;i<=n;i++)pw2[i]=pw2[i-1]*2%mod;
	
	for(int i=1;i<=n;i++)fac[i]=fac[i-1]*i%mod;
	ifc[n]=inv(fac[n]);
	for(int i=n-1;i>=0;i--){
		ifc[i] = ifc[i+1]*(i+1)%mod;
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		L[i]=i;
		if(i>1 && a[i]==a[i-1])L[i]=L[i-1];
	}
	for(int i=n;i>=1;i--){
		R[i]=i;
		if(i<n && a[i]==a[i+1])R[i]=R[i+1];
	}
	for(int i=0;i<=m;i++)dp[i]=0;
	ll ans = 0;
	dp[0]=1;
	for(int i=n;i>=1;i--){
		
		
		int stp = lower_bound(a+1,a+n+1, a[i]/2+1)-a; 
		cerr<<"i="<<i<<", stp="<<stp<<"\n";
		for(int j=stp;j<i;j++){
			int c = i-j;
			if(a[j]==a[i])continue;
			int x = upper_bound(a+1,a+n+1, a[i]-a[j]-1)-a;
			x--;
			x = min(x, stp-1);
			if(m-c-1<0)continue;
			cerr<<"j="<<j<<", x="<<x<<", dp="<<dp[m-c-1]<<" where pos="<<m-c-1<<"\n";
			int l = max(stp,L[j]), r = min(i-1,R[j]);
			ll coef = C(r-l+1,r-j+1);
			cerr<<coef<<"\n";
			ans += 1ll* dp[m-c-1]*pw2[x]%mod *coef %mod;
			ans %= mod;
		
		}
		
		for(int j=min(m, (n-i+1)*2);j>=2;j--){
			dp[j] = moder(dp[j-1]+dp[j-2]);
		}
		dp[1] = dp[0];
		dp[0] = 0;
	}
	ans = ((pw2[n] - ans)%mod + mod)%mod; 
	cout<<ans<<"\n";
}
int main(){
#ifndef SVK
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
#endif
	int c,T; cin>>c>>T;
	while(T--)solve();
	return 0;
}
*/


int n,m;
ll a[MAXN], w[MAXN];
int v[MAXN];
ll dp[MAXN];
bool cmp(int x,int y){
	if(a[x]*w[y] != a[y]*w[x]) return a[x]*w[y] > a[y]*w[x];
	if(a[x]!=a[y])return a[x] > a[y];
	return x>y; 
}
bool chk(){
	for(int i=1;i<=n;i++)v[i]=i;
	sort(v+1,v+n+1,cmp);
	int lst = m;
	ll c = 0;
	for(int i=1;i<=n;i++){
		if(lst >= w[v[i]]){
			
			lst-=w[v[i]], c+=a[v[i]];
			//cerr<<"Choosed "<<v[i]<<" now lst="<<lst<<" c="<<c<<"\n";
		} 
	}
	for(int i=0;i<=m;i++)dp[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[i];j--){
			dp[j] = max(dp[j],dp[j-w[i]]+a[i]);
		}
	}
	//if(dp[m]!=c)cerr<<dp[m]<<" "<<c<<"\n";
	//cerr<<"=======================\n"; 
	return dp[m] != c;
}
void solve(){
	cin>>n>>m;
	int ans = 1;
	for(int i=1;i<=n;i++)cin>>a[i], ans *= 2;
	sort(a+1,a+n+1);
	for(int S=0;S<(1<<n);S++){
		for(int i=0;i<n;i++){
			if((S>>i)&1) w[i+1]=2;
			else w[i+1]=1;
		}
		if(chk()){
			ans--;
			//for(int i=1;i<=n;i++)cerr<<w[i]<<" ";
			//cerr<<"\n";
		}
	}
	cout<<ans<<"\n";
}
int main(){
#ifndef SVK
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
#endif
	int c,T; cin>>c>>T;
	while(T--)solve();
	return 0;
}

