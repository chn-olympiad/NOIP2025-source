#include<bits/stdc++.h>
typedef long long ll;
const ll N=100005;
using namespace std;
ll n,m,minn=9e18,ans=0,sum[N],now=0;
struct node {
	ll x,y;
}a[N];
bool cmp(node a,node b)
{
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(ll i=1;i<=n;i++)
	{
		scanf("%lld %lld",&a[i].x,&a[i].y);
		minn=min(minn,a[i].x+a[i].y);
	}
	if (n==1)
	{
		ans+=m/minn*2;
		m%=minn;
		ans+=(m>=a[1].x);
		printf("%lld",ans);
		return 0;
	}
	sort(a+1,a+n+1,cmp);
	for(ll i=1;i<=n;i++)
	{
		sum[i]=sum[i-1]+a[i].x;
	}
	ll k=0,idx=n+1;
	for(ll i=n;i>=0;i--)
	{
		if (m>=sum[i])
		{
			k=(m-sum[i])/minn;
			idx=i;
			break;
		}
	}
	sum[idx]=9e18;
	ans+=k*2;
	m-=k*minn;
	now=ans;
	while(true)
	{
		ll l1=1,r1=idx,p1=0;
		while(l1<=r1)
		{
			ll mid=l1+((r1-l1)>>1);
			if (sum[mid]<=m)
			{
				p1=mid;
				l1=mid+1;
			}
			else
			{
				r1=mid-1;
			}
		}
		ll l2=1,r2=idx,p2=0;
		while(l2<=r2)
		{
			ll mid=l2+((r2-l2)>>1);
			if (sum[mid]<=m-minn)
			{
				p2=mid;
				l2=mid+1;
			}
			else
			{
				r2=mid-1;
			}
		}
		now=max(now,ans+p1);
		m-=minn;
		if (m<0)
		{
			break;
		}
		ans+=2;
	}
	printf("%lld",now);
	return 0;
}
