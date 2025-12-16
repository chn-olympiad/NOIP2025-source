#include<bits/stdc++.h>
#define rint register int
#define LL long long
using namespace std;
const int N=5e3+5,mod=998244353;
LL ans,p[N],fac[N],inv[N],a[N],op[N*2];
int b[N];
int n,m,mm,l,r,mid,o;
void solve(){
	cin>>n>>m,ans=p[n];
	for(rint i=1;i<=n;++i) cin>>a[i];
	sort(a+1,a+n+1,greater<LL>());
	for(rint i=1;i<=m;++i) op[i]=-1;
	for(rint i=1;i<n;i++){
		mm=m-i;
		if(mm<0) break;
		l=i,r=n;
		while(l<=r){
			mid=(l+r)>>1;
			if(a[mid]*2>a[i]) o=mid,l=mid+1;
			else r=mid-1;
		}
		o--;
		if(o<mm) continue;
		if(o>mm){
			ans=(ans+mod-fac[o]*inv[mm]%mod*inv[o-mm]%mod*p[n-o-1]%mod)%mod;
			if(o-i+1<=mm){
				if(o+1==n) ans=(ans+fac[mm]*inv[mm-(o-i+1)]%mod*inv[o-i+1]%mod)%mod;
				else ans=(ans+fac[mm]*inv[mm-(o-i+1)]%mod*inv[o-i+1]%mod*p[n-o-2]%mod)%mod;
			}
		}
		else if(o+1<n) ans=(ans+mod-p[n-o-2])%mod;
	}
	cout<<ans<<'\n';
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	p[0]=fac[0]=1;
	for(LL i=1;i<=5000;++i) p[i]=p[i-1]*2ll%mod,fac[i]=fac[i-1]*i%mod;
	inv[5000]=150031294ll;
	for(LL i=4999;i>=0;--i) inv[i]=inv[i+1]*(i+1ll)%mod;
	int T,C;
	cin>>C>>T;
	while(T--) solve();
	return 0;
}
/*
0 1
3 2
1 3 5

*/
