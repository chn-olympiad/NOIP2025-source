#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
int n;
ll m;
ll a[N],b[N];
ll mn=1e18;
ll mx=0;
ll tot;
ll ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i],mn=min(mn,a[i]+b[i]);
	for(int i=1;i<=n;i++){
		if(a[i]*2<=mn&&a[i]<=m) tot++,m-=a[i],mx=max(mx,a[i]);
	}
	if(tot) ans=tot-1+(m+mx)/mn*2;
	ans=max(ans,tot+m/mn*2);
	cout<<ans;
	return 0;
}
