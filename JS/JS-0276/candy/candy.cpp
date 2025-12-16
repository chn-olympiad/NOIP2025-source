#include<bits/stdc++.h>
#define INF 0x3f3f3f3f3f3f3f3fLL
#define ll long long
using namespace std;
ll n,m,x[100005],mins = INF,ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i = 1;i <= n;i++)
	{
		ll y;
		scanf("%lld%lld",&x[i],&y);
		mins = min(mins,x[i] + y);
	}
	sort(x + 1,x + 1 + n);
	ans = (m / mins) * 2;
	for(ll i = 1;i <= n;i++)
	{
		m -= x[i];
		if(m < 0) break;
		ans = max(ans,i + (m / mins) * 2);
	}
	printf("%lld\n",ans);
	return 0;
}