#include <bits/stdc++.h>
#define int long long
using namespace std;
struct node
{
	int a,b;
}a[100005];
int n,m,ans;
bool cmp(node a,node b)
{
	if (a.a+a.b!=b.a+b.b)
	{
		return a.a+a.b<b.a+b.b;
	}
	else
	{
		return a.a>b.a;
	}
}
bool cmp2(node a,node b)
{
	return a.a<b.a;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;i++)
	{
		cin>>a[i].a>>a[i].b;
	}
	sort(a+1,a+n+1,cmp);
	int x=m/(a[1].a+a[1].b)*2,y=m/(a[1].a+a[1].b),z=(a[1].a+a[1].b);
	m-=y*z;
	sort(a+1,a+n+1,cmp2);
	for (int i=1;i<=n;i++)
	{
		m-=a[i].a;ans=max(ans,x);
		x+=1;
		if (m<0)
		{
			int b=(-m-1)/z+1;
			m+=z*b;
			x-=2*b;
			y-=b;
		}
		

		//cerr<<x<<' ';
		if (y<0)
		{
			break;
		}
		ans=max(ans,x);
	}
	cout<<ans;
	return 0;
	
}


