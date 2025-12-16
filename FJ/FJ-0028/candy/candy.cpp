#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=1e5+5;
int n,m; int tot=0;
ll a[maxn];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m; ll Mx=2e9; Mx+=7;
	for(int i=1;i<=n;i++)
	{
		
		ll x,y; scanf("%lld%lld",&x,&y);
		a[i]=x;
		Mx=min(Mx,x+y);
	}
	sort(a+1,a+n+1);
	ll ans=m/Mx*2;
	for(ll i=1;i<=n;i++)
	{
		a[i]+=a[i-1];
		ll tmp=m-a[i]; tmp=tmp/Mx*2; tmp+=i;
		ans=max(ans,tmp);
	}
	cout<<ans<<"\n";
	return 0;
}
