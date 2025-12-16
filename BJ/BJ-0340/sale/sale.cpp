#include<bits/stdc++.h>
using namespace std;
const int Mod = 998244353;
const int N = 1e5+5;
typedef long long ll;
ll n,m,a[N],fac[N],ifac[N],b[N];
inline ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%Mod;
		a=a*a%Mod,b>>=1;
	}
	return res;
}
unordered_map<ll,ll> cnt;
inline ll C(ll n,ll m){
	if(n<m || n==0) return 0;
	
  	return fac[n]*ifac[m]%Mod*ifac[n-m]%Mod;
}
inline void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i],b[i]=a[i];
	fac[0]=1,ifac[0]=0;
	for(int i=1;i<=n;i++) fac[i]=fac[i-1]*i%Mod;
	ifac[n]=qpow(fac[n],Mod-2);
	for(int i=n-1;i>=0;i--) ifac[i]=ifac[i+1]*(i+1)%Mod;
	sort(b+1,b+1+n); b[n+1]=1e9+7;
	ll res=0;
	cnt.clear();
	for(int i=1;i<=n;i++){
		// qin ding zhe yi wei wei a[i]/2
		int loc0=lower_bound(b+1,b+1+n,a[i])-b;
		int loc1=lower_bound(b+1,b+1+n,a[i]+1)-b;
		int loc3=lower_bound(b+1,b+1+n,2*a[i])-b;
		int loc4=upper_bound(b+1,b+1+n,2*a[i])-b-1;
		if(b[n]<a[i]*2) loc3=loc4=n+1;
		int num=(loc3-1-loc1+1)+cnt[a[i]]+(loc3<=n&&loc4<=n)*(loc4-loc3+1-cnt[2*a[i]]);
		
		 cout<<" "<<num<<" "<<loc3<<'\n';
		
		for(int j=0;j<=num;j++){
			// xuan j ge
			int rst=m-1-j,tot=n-(loc4+1)+1+cnt[a[i]*2];
			if(loc4>n) tot=0;
			res+=C(tot,rst-tot)*qpow(2,loc0-1)*C(num,j);
		}
		cnt[a[i]]++;
	}
	cout<<(qpow(2,n)-res+Mod)%Mod<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	int T; cin>>T>>T;
	while(T--) solve();
	return 0;
}