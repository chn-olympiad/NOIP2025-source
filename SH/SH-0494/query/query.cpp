#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll N=5e4+9;
ll n,q,a[N],ans[N];
deque<ll> dq;
void solve(){
	cin>>n;
	for(ll i=1;i<=n;i++) cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	for(ll i=1,l,r;i<=q;i++){
		cin>>l>>r;
		for(ll j=1;j<=n;j++) ans[j]=-1e18;
		for(ll j=l;j<=r;j++){
			while(dq.size()) dq.pop_back();
			for(ll k=1;k<=n;k++){
				while(dq.size()&&k-dq.front()>=j) dq.pop_front();
				if(k+j-1<=n){
					//cout<<k<<" "<<k+j-1<<" "<<a[k+j-1]-a[k-1]<<endl;
					while(dq.size()&&a[dq.back()+j-1]-a[dq.back()-1]<=a[k+j-1]-a[k-1])
						dq.pop_back();
					dq.push_back(k);
				}
				ans[k]=max(ans[k],a[dq.front()+j-1]-a[dq.front()-1]);
			}
		}
		ull res=0;
		for(ll j=1;j<=n;j++) res^=(((ull)j)*((ull)ans[j]));
		cout<<res<<endl;
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ll T=1;
	//cin>>T;
	while(T--) solve();
	return 0;
}
