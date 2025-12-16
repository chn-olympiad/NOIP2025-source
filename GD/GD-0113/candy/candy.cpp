#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int maxn=1e5+5;
int n;
ll m;
ll x[maxn],y[maxn];
ll minn,min1;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	minn=1e18,min1=1e18;
	for(int i=1;i<=n;i++)
	scanf("%lld%lld",x+i,y+i),minn=min(minn,x[i]),min1=min(min1,x[i]+y[i]);
	sort(x+1,x+n+1);
	ll ans=0,maxx=m/min1*2;
	for(int i=1;i<=n;i++)
	{
		if(m>=x[i])m-=x[i],ans++;
		maxx=max(maxx,ans+m/min1*2);
	}
	cout<<maxx;
	return 0;
 } 
