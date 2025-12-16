#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+5;
ll n,m,ans;
pair<ll,ll> a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	ll mi=0x3f3f3f3f3f3f3f3f;
	for(ll i=1;i<=n;i++){
		cin>>a[i].first>>a[i].second;
		mi=min(mi,a[i].first+a[i].second);
	}
	sort(a+1,a+n+1);
	ll s=0;
	ans=m/mi*2;
	for(ll i=1;i<=n;i++){
		s+=a[i].first;
		if(s>m)break;
		ans=max(ans,(m-s)/mi*2+i);
	}
	cout<<ans<<'\n';
	return 0;
}
