#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e4+10;
ll n,q;
ll x[N],s[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>x[i];
		s[i]=s[i-1]+x[i];
	}
	cin>>q;
	for(int k=1;k<=q;k++){
		ll l,r,ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			ll cnt=0;
			for(int len=l;len<=r;len++){
				for(int ld=max(0ll,i-l+1);ld<=n-l+1;ld++){
					ll rd=ld+len-1;
					cnt=max(cnt,s[rd]-s[ld-1]);
				}
			}
			ll mod=(1<<64);
			ans=ans^((i*cnt)%mod);
		}
		cout<<ans<<endl;
	}
	return 0;
}
