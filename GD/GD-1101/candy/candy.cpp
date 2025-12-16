#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int x[100005],y[100005],w[100005];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	scanf("%lld%lld",&n,&m);
	int mn=LLONG_MAX,mn1=0;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x[i],&y[i]);
		w[i]=x[i]+y[i];
		if(mn>w[i])
		{
			mn=w[i];
			mn1=i;
		}
		else if(mn==w[i]) if(x[i]>x[mn1]) mn1=i;
	}
	sort(x+1,x+1+n);
	int ans=(m/mn)*2ll;
	for(int i=1;i<=n;i++)
	{
		if(m<x[i]) break;
		m-=x[i];
		int ans1=i+(m/mn)*2ll;
		ans=max(ans,ans1);
	}
	printf("%lld",ans);
}
