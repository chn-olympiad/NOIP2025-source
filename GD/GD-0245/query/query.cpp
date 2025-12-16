#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf=1e18;
const ll maxn=3010;
ll n,q,a[maxn],s[maxn],mx[maxn][maxn];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(ll i=1;i<=n;i++) scanf("%lld",&a[i]);
	for(ll i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	for(ll i=1;i<=n;i++){
		mx[i][i]=s[i];
		for(ll j=i+1;j<=n;j++) mx[i][j]=max(mx[i][j-1],s[j]);
	}
	cin>>q;
	while(q--){
		ll l,r;
		unsigned ll ans=0;
		scanf("%lld%lld",&l,&r);
		for(ll i=1;i<=n;i++){
			ll tmp=-inf;
			for(ll j=1;j<=i;j++){
				ll nl=max(i,j+l-1),nr=min(n,j+r-1);
				if(nl<=nr) tmp=max(tmp,mx[nl][nr]-s[j-1]);
			}
			ans^=i*tmp;
		}
		cout<<ans<<"\n";
	}
}