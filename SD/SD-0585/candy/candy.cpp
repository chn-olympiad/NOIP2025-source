#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
#define ll long long
struct hhh{
	int x,y,id;
	bool v=0;
	double av=0;
}a[100010];
int n;
hhh b;
int posi;
int miinn()
{
	ll r=2147483647;
	posi=0;
	for(int i=1;i<=n;i++)
	{
		if(a[i].v==0)
		{
			if(a[i].x<r)
			{
				r=a[i].x;
				posi=a[i].id;
			}
		}
		else
		{
			if(a[i].y<r)
			{
				r=a[i].y;
				posi=a[i].id;
			}
		}
	}
	return r;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ll m;
	cin>>n>>m;
	b.av=2147483647;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].av=(double(a[i].x+a[i].y))/2.0;
		a[i].id=i;
		a[i].v=0;
		if(a[i].av<b.av)
		{
			b.id=a[i].id,b.av=a[i].av,b.x=a[i].x,b.y=a[i].y;
		}
		if(a[i].av==b.av&&(abs(a[i].x-a[i].y)<abs(b.x-b.y)))
		{
			b.id=a[i].id,b.av=a[i].av,b.x=a[i].x,b.y=a[i].y;
		}
	}
	ll ans=0,cnt=0;
	for(int i=1;i<=n;i++)
	{
		if(a[i].x<=b.av&&a[i].id!=b.id)
		{
			cnt+=a[i].x;
			a[i].v=1;
			ans++;
		}
		
	}
	while(cnt+b.x+b.y<=m)
	{
		ans+=2;
		cnt+=b.x+b.y;
	}
	ll w=0;
	while(cnt<m)
	{
		w=miinn();
		if(cnt+w>m)
		{
			break;
		}
		cnt+=w;
		a[posi].v=!a[posi].v;
		ans++;
	}
	cout<<ans<<endl;

	return 0;	
} 
