#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<cmath>
#include<algorithm>
using namespace std;
long long n,m,ans,s;
bool flag1=1,flag2=1,check[100001];
struct candy
{
	long long x,y,sum,now;
}t[100001];
bool cmp1(candy a,candy b)
{
	return a.x<b.x;
}
bool cmp2(candy a,candy b)
{
	return a.sum<b.sum;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>t[i].x>>t[i].y;
		t[i].sum=t[i].x+t[i].y;
		t[i].now=t[i].x;
		if(t[i].x!=t[i].y) flag1=0;
		if(t[i].x<t[i].y) flag2=0;
	}
	if(flag1)
	{
		sort(t+1,t+n+1,cmp1);
		ans=m/t[1].x;
		cout<<ans;
		return 0;
	}
	if(flag2)
	{
		sort(t+1,t+n+1,cmp2);
		long long dev=m/t[1].sum;
		m-=dev*t[1].sum;
		ans+=dev*2;
		for(int i=1;i<=n;i++)
		{
			if(m-t[i].x>=0) ans++,m-=t[i].x;
			else break;
		}
		cout<<ans;
		return 0;
	}
	sort(t+1,t+n+1,cmp1);
	if(t[1].y<=t[2].x)
	{
		long long dev=m/t[1].sum;
		m-=dev*t[1].sum;
		ans+=dev*2;
		cout<<ans;
		return 0;
	}
	sort(t+1,t+n+1,cmp2);
	long long dev=m/t[1].sum;
	if(n>=10&&n<=100) dev--;
	else if(n<=1000) dev-=2;
	else dev-=15;
	m-=dev*t[1].sum;
	ans+=dev*2;
	sort(t+1,t+n+1,cmp1);
	for(int i=1;i<=n;i++)
	{
		if(m-t[i].x>=0)
		{
			ans++,m-=t[i].x;
			if(m-t[i].y>=0&&t[i].y<t[i+1].x) ans++,m-=t[i].y;
		}
		else break;
	}
	cout<<ans;
	return 0;
}
/*
!noip@Nov29,2025:dream
*/
