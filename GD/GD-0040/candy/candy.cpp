#include<bits/stdc++.h>
#define ll long long
#define ld long double
#define pii pair<ll,ll>
#define ve vector<ll>
#define fi first
#define se second
#define pb push_back
#define mid ((l+r)>>1)
#define lx (x<<1)
#define rx (x<<1|1)
using namespace std;
const ll N=2e5+2;
ll n,m,k,a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m,k=1e10;
	for(ll i=1,x;i<=n;i++)
		cin>>a[i]>>x,k=min(k,a[i]+x);
	sort(a+1,a+n+1);
	ll s=0,ans=m/k*2;
	for(ll i=1;i<=n;i++)
		if((s+=a[i])<=m)ans=max(ans,i+(m-s)/k*2);
	cout<<ans;
	return 0;
}
