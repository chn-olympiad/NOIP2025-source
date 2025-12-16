#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MAXN=1e5+5;
ll n,m,a[MAXN],x=1e18;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		ll p,q;cin>>p>>q;
		x=min(x,p+q);
		a[i]=p;
	}
	ll ans=0;
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++){
		m-=a[i];
		if(m<0) break;
		ans=max(ans,i+2*(m/x));
	}
	cout<<ans<<'\n';
}
// too hard :( 
