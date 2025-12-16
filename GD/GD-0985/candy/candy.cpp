#include<bits/stdc++.h>
#define ll long long
#define N 100009
using namespace std;
ll x[N],y[N],g[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m;
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		g[i]=x[i]+y[i];
	}
	sort(g+1,g+1+n);
	sort(x+1,x+1+n);
	ll ans=m/g[1]*2ll;
	for(ll i=1;i<=n;i++){
		m-=x[i];
		if(m<0)break;
		ans=max(ans,i+m/g[1]*2ll);
	}
	cout<<ans;
	return 0;
} 
