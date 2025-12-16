#include <bits/stdc++.h>
using namespace std;
const int N=2e5;
using ll=long long;
int n;
ll m,a[N+2],b[N+2];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1; i<=n; ++i) cin>>a[i]>>b[i];
	ll mn=1ll<<60;
	for(int i=1; i<=n; ++i) mn=min(mn,a[i]+b[i]);
	sort(a+1,a+n+1);
	ll ans=m/mn*2,sum=0;
	for(int i=1; i<=n; ++i) {
		sum+=a[i];
		if(sum>m) break;
		ans=max(ans,i+(m-sum)/mn*2);
	}
	cout<<ans<<'\n';
	return 0;
}