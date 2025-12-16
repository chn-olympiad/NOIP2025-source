#include <bits/stdc++.h>
using namespace std;
int n;
long long m;
struct node
{
	long long a,b;
}a[100005];
long long ans;
long long minn,mini,minnn;
bool cmp(node a,node b)
{
	return a.a<b.a;
}
long long p[200005];
long long k;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	minn=0x3f3f3f3f;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].a>>a[i].b;
		if(a[i].a+a[i].b<minn)
		{
			minn=a[i].a+a[i].b;
			mini=i;
		}
		else if(a[i].a+a[i].b==minn&&a[i].a<a[mini].a)
		{
			minn=a[i].a+a[i].b;
			mini=i;
		}
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		p[i]=a[i].a;
		if(a[i].a*2<=minn&&m>=a[i].a)
		{
			ans++;
			m-=a[i].a;
			p[i]=a[i].b;
		}
	}
	ans+=(m/minn)*2;
	m%=minn;
	minnn=0x3f3f3f3f;
	for(int i=1;i<=n;i++)
	{
		minnn=min(minnn,p[i]);
	}
	if(m>=minnn)
	{
		ans++;
	}
	cout<<ans<<endl;
	return 0;
}
