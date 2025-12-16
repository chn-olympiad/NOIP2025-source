#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+5;
ll n,m,w2;
ll w1[N],s[N];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	w2=1e10;
	for(int i=1; i<=n; i++) {
		ll x,y;
		cin>>x>>y;
		w2=min(w2,x+y);
		w1[i]=x;
	}
	ll ans=0;
	sort(w1+1,w1+1+n);
	for(int i=1;i<=n;i++)s[i]=w1[i]+s[i-1];
	for(int i=0;i<=n;i++){
		ans=max(2ll*((m-s[i])/w2)+i,ans);
	}
	cout<<ans<<'\n';
	return 0;
}
