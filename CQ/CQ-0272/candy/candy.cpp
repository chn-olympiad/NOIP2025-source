#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m;
const ll N=1e6+5;
ll xx[N],yy[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++) cin>>xx[i]>>yy[i],yy[i]+=xx[i];
	sort(xx+1,xx+n+1);
	sort(yy+1,yy+n+1);
	ll ans=0;
	for(ll i=0;i<=n;i++)
	{
		if(i>0)xx[i]+=xx[i-1];
		if(xx[i]>m) break;
		ans=max(ans,i+(m-xx[i])/yy[1]*2);
	}
	cout<<ans<<"\n";
	return 0;
}
