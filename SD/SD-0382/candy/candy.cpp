//!noip@Nov29,2025:dream
#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,k,s,u,ans,maxt,minn=1e18;
struct data{
	int w,id;
}x[100005],y[100005];
bool cmp(data a,data b)
{
	return a.w<b.w;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x[i].w,&y[i].w);
		x[i].id=i;y[i].id=i;
		int t=x[i].w+y[i].w;
		if(t<minn)
		{
			minn=t;
			k=i;
			s=x[i].w;
			u=y[i].w;
		}
	}
	sort(x+1,x+n+1,cmp);
	ans+=m/minn*2;
	m%=minn;
	for(int i=2;i<=n;i+=2)
	{
		if(x[i].w+x[i-1].w<minn)m+=(minn-x[i].w-x[i-1].w);
		else if(x[i-1].w<s)m+=(s-x[i-1].w),swap(s,u);
		else break;
	}
	ans+=m/minn*2;
	if(m%minn>=s)ans++;
	cout<<ans;
	return 0;
}
