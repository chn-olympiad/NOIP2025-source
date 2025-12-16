#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long

int n;
ll m;
ll x[100005],y[100005];
ll s[100005];

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%d%lld",&n,&m);
	for (int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x[i],&y[i]);
	}
	
	ll minn=1e18;
	for (int i=1;i<=n;i++) minn=min(minn,x[i]+y[i]);
	
	sort(x+1,x+n+1);
	for (int i=1;i<=n;i++) s[i]=s[i-1]+x[i];
	
	ll num2;
	ll ans=-1e18;
	for (ll num1=0;num1<=n;num1++)
	{
		ll res=m-s[num1];
		if (res<0) break;
		num2=res/minn;
		ans=max(ans,num2*2+num1);
	}
	
	printf("%lld",ans);
	
	cout<<endl;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
