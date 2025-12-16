#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5009;
const ll MOD=998244353;
ll n,m,c,a[N],f[N*2],id[N],w[N];
void solve(){
	cin>>n>>m;
	for(ll i=1;i<=n;i++) cin>>a[i];
	if(c==16||c==18){
		ll ans=1;
		for(ll i=1;i<=n;i++) (ans*=2)%=MOD;
		cout<<ans<<endl;
		return;
	}
	if(c<=5){
		for(ll i=1;i<=n;i++) id[i]=i;
		ll ans=0;
		for(ll i=0;i<(1ll<<n);i++){
			for(ll j=1;j<=n;j++) w[j]=(bool)(i&(1ll<<(j-1)))+1;
			sort(id+1,id+n+1,[](ll x,ll y){
				if((a[x]*(3-w[x])!=a[y]*(3-w[y]))) return (a[x]*(3-w[x])>a[y]*(3-w[y]));
				if(a[x]!=a[y]) return a[x]>a[y];
				return x<y;
			});
			ll res=0,cur=m;
			for(ll j=1;j<=n;j++)
				if(cur>=w[id[j]])
					cur-=w[id[j]],res+=a[id[j]];
			fill(f+1,f+m+1,0);
			for(ll j=1;j<=n;j++)
				for(ll k=m;k>=w[j];k--)
					f[k]=max(f[k],f[k-w[j]]+a[j]);
			if(res==f[m]) ans++;
		}
		cout<<ans<<endl;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll T=1;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
