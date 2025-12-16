#include<bits/stdc++.h>
using namespace std;
int n,ii;
long long m,g,zx=2000000001,zxx,zxy;
struct tlsz
{
	long long x,y,z;
}a[100005];
bool cmp(tlsz tl,tlsz sz)
{
	return tl.x<sz.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
		if(a[i].z<zx)
		{
			zx=a[i].z;
			zxx=a[i].x;
			zxy=a[i].y;
			ii=i;
		}
		else if(a[i].z==zx)
		{
			if(a[i].x<zxx)
			{
				zxx=a[i].x;
				zxy=a[i].y;
				ii=i;
			}
		}
	}
	a[ii].x=2000000001;
	a[ii].y=2000000001;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(a[i].x<=min(zxx,zxy))
		{
			if(m>=a[i].x)
			{
				g++;
				m=m-a[i].x;
				a[i].x=2000000001;
			}
			else
			{
				cout<<g;
				return 0;
			}
		}
		else
		{
			if(zxx<zxy)
			{
				if(m>=zxx)
				{
					g++;
					m=m-zxx;
				}
				else
				{
					cout<<g;
					return 0;
				}
				swap(zxx,zxy);
			}
			ii=i;
			break;
		}
	}
	for(int i=ii;i<=n;i++)
	{
		if(a[i].x*2<=zx)
		{
			if(m>=a[i].x)
			{
				g++;
				m=m-a[i].x;
				a[i].x=2000000001;
			}
			else
			{
				cout<<g;
				return 0;
			}
		}
		else
		{
			break;
		}
	}
	g=g+m/zx*2;
	m=m%zx;
	zx=zxx;
	for(int i=1;i<=n;i++)
	{
		if(a[i].x!=2000000001)
		{
			zx=min(zx,a[i].x);
		}
		else
		{
			zx=min(zx,a[i].y);
		}
	}
	if(m>=zx)
	{
		g++;
	}
	cout<<g;
	return 0;
}