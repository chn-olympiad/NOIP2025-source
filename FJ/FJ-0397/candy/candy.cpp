#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,s=0,t,k,h,g,q;
struct pp
{
	int x,y,z=0,w;
}a[100001];
int cmp(pp l,pp r)
{
	return l.w<r.w;
}
int cp(pp l,pp r)
{
	return l.x<r.x;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].w=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	t=a[1].w;
	sort(a+1,a+1+n,cp);
	for(int i=1;i<=n;i++)
	{
		int l=m-a[i].x;
		if(g==2)
		{
			s+=g;
			g=0;
		}
		if(l<0)
			break;
		if(a[i].x*2>t)
			break;
		g++;
		m-=a[i].x;
		a[i].z=1;
		q=i;
	}
	if(g==1)
	{
		m+=a[q].x;
		a[q].z=0;
	}
	sort(a+1,a+1+n,cmp);
	if(a[1].z==1&&m>=a[1].y)
	{
		s++;
		m-=a[1].y;
		a[1].z=0;
	}
	k=m/a[1].w;
	s+=k*2;
	m-=k*a[1].w;
	sort(a+1,a+1+n,cp);
	for(int i=1;i<=n;i++)
	{
		if(a[i].x<=m&&a[i].z==0)
		{
			s++;
			break;
		}
		if(a[i].y<=m&&a[i].z==1)
		{
			s++;
			break;
		}
	}
	cout<<s;
	return 0;
}
