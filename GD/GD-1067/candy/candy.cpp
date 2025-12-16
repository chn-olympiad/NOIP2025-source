#include<bits/stdc++.h>
#define ll long long

using namespace std;

const ll N = 1e5+5,INF = 1e18;
ll n,m;
ll x[N],y[N],mn;
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	
	mn=INF;
	for(int i=1;i<=n;i++)
		cin>>x[i]>>y[i],mn=min(mn,x[i]+y[i]);
	
	sort(x+1,x+n+1);
	
	ll ans=m/mn*2;
	for(int i=1;i<=n;i++){
		m-=x[i];
		ans=max(ans,m/mn*2+i);
	}
	cout<<ans;
	return 0;
}
