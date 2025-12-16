#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
ll a[100005],m,mi;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	mi=2e9;
	for(int i=1;i<=n;i++){
		int b;
		cin>>a[i]>>b,mi=min(mi,a[i]+b);
	}
	sort(a+1,a+n+1);
	ll ans=m/mi*2,now=0;
	for(int i=1;i<=n;i++){
		now+=a[i];
		if(now>m) break;
		ans=max(ans,(m-now)/mi*2+i);
	}
	cout<<ans<<"\n";
	return 0;
}