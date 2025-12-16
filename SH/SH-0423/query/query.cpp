#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e4+9;
ll n,a[N],s[N],q;
int main(){
	freopen("query.in","r",stdin);//
	freopen("query.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	for(ll i=1;i<=n;i++){
		cin>>a[i];s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		ll l,r,ans=0;cin>>l>>r;
		for(ll i=1;i<=n;i++){
			ll rs=0;
			for(ll j=l;j<=r;j++)
				for(ll k=max(1,i-j+1);k<=i;k++)
					rs=max(rs,s[k+j-1]-s[k-1]);
			ans^=i*rs;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
