#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N =5e4+5;
ll n,a[N],q,ans;
void solve(){
	ll L,R;
	cin>>L>>R;
	for(ll i=1;i<=n;i++){
		ll l=1,r=1,k1=INT_MIN,k2=a[1];
		bool f=1;
		while(l<=i){
			if(r-l+1<L){
				r++;
				k2+=a[r];
				continue;
			}
			if(r-l+1>R){
				l++;
				k2-=a[l-1];
				continue;
			}
			if(r<i){
				r++;
				k2+=a[r];
				continue;
			}
			k1=max(k1,k2);
			l++;
		}
		ans^=i*k1;
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	while(q--){
		solve();
	}
	return 0;
}
