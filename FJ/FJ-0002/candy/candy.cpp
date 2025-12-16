#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+100;
const ll inf=0x3f3f3f3f3f3f3f3f;
int n;
ll m;
ll w[N],B=inf;
ll ans=0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;++i)
	{
		ll x,y;
		scanf("%lld%lld",&x,&y);
		w[i]=x;
		B=min(B,x+y);
	}
	sort(w+1,w+n+1);
	ans=(m/B)*2;
	for(int i=1;i<=n;++i)
	{
		m-=w[i];
		if(m<0)
		{
			break ;
		}
		ans=max(ans,i+(m/B)*2);
	}
	printf("%lld\n",ans);
	return 0;
}



















 
