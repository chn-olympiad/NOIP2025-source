#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int maxn=1e5+5;
int n;
ll m;
int x[maxn],y[maxn];
signed main(){
	assert(freopen("candy.in","r",stdin));
	assert(freopen("candy.out","w",stdout));
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	int mn=0x7fffffff;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		mn=min(mn,x[i]+y[i]);
	}
	ll ans=(m/mn)*2;
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++){
		m-=x[i];
		ans=max(ans,(m/mn)*2+i);
	}
	cout<<ans<<'\n';
	return 0;
}