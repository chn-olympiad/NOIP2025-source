#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
const ll N=5e4+9;
ll n,a[N],q,ans,sum[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		ull ans=0;
		ll L,R;
		cin>>L>>R;
		for(ll i=1;i<=n;i++){
			ll rc=-1e18;
			for(ll l=max(1ll,i-R+1);l<=i;l++){
				for(ll r=l+L-1;r<=n;r++){
					while(r-l+1<L||r<i) r++;
					if(r-l+1>R) break;
					rc=max(rc,sum[r]-sum[l-1]);
				}
			}
			ans^=(rc*i);
		}
		cout<<ans<<endl;
	}
	return 0;
}
