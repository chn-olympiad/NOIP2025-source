//rp++
#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const ll Inf = 2e18;
const ll N = 5e4+5;
ll f[N][25];
ll a[N];
ll n,q; 
void init(){
	for(ll j=1;j<=20;j++)
		for(ll i=1;(i+(1ll<<(j-1)))<=n;i++)
			f[i][j]=max(f[i][j-1],f[i+(1ll<<(j-1))][j-1]);
}
ll query(ll l,ll r){
	ll k=log2(r-l+1);
	return max(f[l][k],f[r-(1ll<<k)+1][k]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n;
	for(ll i=1;i<=n;i++) 
		cin>>a[i],f[i][0]=f[i-1][0]+a[i];
	init();
	cin>>q;
	while(q--){
		ll l,r;
		cin>>l>>r;
		unsigned long long ans=0;
		for(ll i=1;i<=n;i++){
			long long res=-Inf;
			ll begin=max(i-r+1,1ll);
			for(ll j=begin;j<=i;j++){
				ll left=min(max(j+l-1,i),n);
				ll right=min(j+r-1,n);
				res=max(res,query(left,right)-f[j-1][0]);
			}
			ull tmp=(1ull<<63)+res;
			ans=ans^(ull)(i*tmp);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
