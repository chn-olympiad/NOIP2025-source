#include<bits/stdc++.h>
using namespace std;
long long n,m,a2[100005],ans,mn=0x3f3f3f3f,cur,s[100005];
struct node
{
	long long x,y,id;
} a[100005];
struct kwww
{
	long long v,id;
}sum;
bool cmp(node a,node b)
{
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	sum.v=0x3f3f3f3f;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].id=i;
	}
	sort(a+1,a+n+1,cmp);
	if(m<a[1].x)
	{
		cout<<0;
		return 0;
	}
	for(int i=1;i<=n;i++)
	{
		if(sum.v>a[i].x+a[i].y)
		{
			sum.v=a[i].x+a[i].y;
			sum.id=i;
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(m>=a[i].x&&a[i].x<=min(a[sum.id].x,a[sum.id].y))
		{
			ans++;
			m-=a[i].x;
			cur++;
		}
		else
			break;
	}
	long long t=m/sum.v;
	ans+=t;
	ans+=t;
	m%=sum.v;
	for(int i=cur+1;i<=n;i++)
	{
		if(m>=a[i].x)
		{
			ans++;
			m-=a[i].x;
		}
		else
			break;
	}
	cout<<ans;
}
