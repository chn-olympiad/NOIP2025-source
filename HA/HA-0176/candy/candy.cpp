#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,ans=0,minn;
struct kfc
{
	ll i1;
	ll x;
	ll y;
	ll sum;
}a[100010];
bool cmp(kfc a,kfc b)
{
	if(a.x==b.x)
	{
		return a.y<b.y;
	}
	return a.x<b.x;
}
bool cmp1(kfc a,kfc b)
{
	if(a.sum==b.sum)
	{
		if(a.x==b.x)
		{
			return a.y<b.y;
		}
		return a.x<b.x;
	}
	return a.sum<b.sum;
}
int main()
{
freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		a[i].i1=i;
	}
	sort(a+1,a+1+n,cmp1);
	minn=a[1].i1;
	a[0].i1=a[1].i1;
	a[0].x=a[1].x;
	a[0].y=a[1].y;
	a[0].sum=a[1].sum;
	sort(a+1,a+1+n,cmp);
	ll num=0;
	for(int i=1;i<=n;i++)
	{
		if(a[i].i1==minn)
		{
			continue;
		}
		if(num+a[i].x>a[0].y)
		{
			minn=i;
			break;
		}
		num+=a[i].x;
		m-=a[i].x;
		ans++;
	}
	ll x;
	x=m/a[0].sum;
	ans+=x*2;
	x*=a[0].sum;
	m-=x;
	for(int i=minn;i<=n;i++)
	{
		if(m-a[i].x<0)
		{
			break;
		}
		ans++;
		m-=a[i].x;
	}
	cout<<ans;
	
return 0;
}
