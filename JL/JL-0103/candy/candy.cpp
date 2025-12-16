#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
struct node
{
	ll x,y;
}o[1145141];
ll a[1145141];
bool cmp(node x,node y)
{
	return x.x<y.x;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m;
	cin>>n>>m;
	for(ll i=1;i<=n;i++)cin>>o[i].x>>o[i].y,a[i]=o[i].x+o[i].y;
	sort(a+1,a+1+n);
	sort(o+1,o+1+n,cmp);
	ll sum=0;
	ll ans=m/a[1]*2;
	for(ll i=1;i<=n;i++)
	{
		sum+=o[i].x;
		if(sum>m)break;
		ans=max(ans,i+(m-sum)/a[1]*2);
	}
	cout<<ans;
	return 0;
}
