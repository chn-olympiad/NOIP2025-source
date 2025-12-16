#include <bits/stdc++.h>
using namespace std;
#define maxn 1000
#define ll long long
#define mod 998244353
ll f[maxn];
ll a[maxn];
ll c,t;
ll n,m;

struct node{
	ll w;ll v;
	bool friend operator<(node a,node b){
		if (a.w*b.v!=b.w*a.v)
			return a.w*b.v<b.w*a.v;
		else
			return a.w<b.w;
	}
};

node xi[maxn];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>t;
	while (t--){
		cin>>n>>m;
		for (ll i=1;i<=n;i++) cin>>a[i];
		ll same=1;
		for (ll i=1;i<=n;i++){
			if (a[1]!=a[i]) same=0;
		}
		if (same==1){
			ll ans=1;
			for (ll i=1;i<=n;i++){
				ans=ans*2%mod;
			}
			cout<<ans;
			continue;
		}
		sort(a+1,a+n+1);
		int ans=0;
		for (ll i=0;i<(1<<n);i++){
			memset(f,0,sizeof(f));
			for (ll j=1;j<=n;j++){
				if ((i>>(j-1))&1) xi[j].v=2;
				else xi[j].v=1;
				xi[j].w=a[j];
			}
			sort(xi+1,xi+n+1);
			for (ll j=1;j<=n;j++){
				for (ll k=m;k>=xi[j].v;k--){
					f[k]=max(f[k],f[k-xi[j].v]+xi[j].w);
				}
			}
			ll ansi=0;
			ll q=m;
			for (ll j=n;j>=1;j--){
				if (xi[j].v<=q) {
					q-=xi[j].v;
					ansi+=xi[j].w;
				}
			}
			if (ansi==f[m]) {
				ans++;
			}
		}
		cout<<ans<<endl;
	}
	return 0;	
}
