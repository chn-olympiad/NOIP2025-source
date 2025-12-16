#include <bits/stdc++.h>
using namespace std;
#define maxn 50005
#define ll long long
#define ull unsigned long long
ll a[maxn];
ll s[maxn]; //AFO
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	ll n;
	cin>>n;
	for (ll i=1;i<=n;i++) cin>>a[i];
	for (ll i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	int q;cin>>q;
	while (q--){
		ll L,R;cin>>L>>R;
		ull ans2=0;
		for (ll i=1;i<=n;i++){
			ll ans=-0x3f3f3f3f3f3f3f3f;
			for (ll l=1;l<=i;l++){
				for (ll r=i;r<=n;r++){
					if (r-l+1<=R && r-l+1>=L){
						ans=max(ans,s[r]-s[l-1]);
					}
				}
			}
			ans2=ans2^(ans*i);
		}
		cout<<ans2<<endl;
	}
	return 0;
}
