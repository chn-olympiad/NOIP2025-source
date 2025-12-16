#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
unsigned long long MOD=1<<64;
ll n,q;
vector<ll> sum;
unsigned long long ans=0;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n;
	sum.push_back(0);
	for(ll i=1;i<=n;i++){
		ll lns;
		cin>>lns;
		sum.push_back(sum[sum.size()-1]+lns);
	}
	cin>>q;
	while(q--){
		ans=0;
		ll l,r;
		cin>>l>>r;
		for(ll i=1;i<=n;i++){
			ll maxn=0;
			for(ll L=l;L<=r;L++){
				for(int j=max(1ll,i-L+1);j+L<=n && j<=i;j++){
					maxn=max(sum[j+L]-sum[j-1],maxn);
				}
			}
			unsigned long long lns=maxn*i%MOD;
			ans=ans^lns;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
