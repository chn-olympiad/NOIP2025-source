#include<iostream>
#include<cstdio>
#include<bits/stdc++.h>
using namespace std;
long long n,m,ans,minx,miny;
struct stru
{
	long long x,y,s,f;
}c[100005];
bool cmp1(stru a,stru b)
{
	return a.x<b.x;
}
bool cmp2(stru a,stru b)
{
	if(a.s==b.s)return a.x<b.x;
	return a.s<b.s;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&c[i].x,&c[i].y);
		c[i].s=c[i].x+c[i].y;
		c[i].f=0;
	}
	sort(c+1,c+n+1,cmp2);
	minx=c[1].x;
	miny=c[1].y;
	sort(c+1,c+n+1,cmp1);
	for(int i=1;i<=n;i++)
	{
		if(c[i].x+c[i+1].x<=minx&&minx>miny||c[i].x<=minx&&c[i].x<=miny||c[i].x<=minx&&c[i].x<=m%(minx+miny)||c[i].x<=miny&&c[i].x<=m%(minx+miny)-minx)
		{
			ans++;
			m-=c[i].x;
			c[i].f=1;
		}
	}
	sort(c+1,c+n+1,cmp2);
	if(c[1].f==1&&m>=miny)
	{
		ans++;
		m-=miny;
		c[1].f=0;
	}
	ans+=m/c[1].s*2;
	m%=c[1].s;
	sort(c+1,c+n+1,cmp1);
	for(int i=1;i<=n;i++)
	{
		if(c[i].f==0&&m>=c[i].x)
		{
			ans++;
			m-=c[i].x;
		}
	}
	cout<<ans;
	return 0;
}
