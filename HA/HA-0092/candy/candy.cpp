#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
typedef long long ll;
int n,ee,ly,ry,tot,min1,min2,ans;
ll m,x[N],y[N],f[N*10],p[N*10];
struct sss{
	ll x,y;
}a[N*10];
bool mycmp(sss d ,sss e)
{
	return d.x+d.y<e.y+e.x;
}
bool mycmp1(sss d ,sss e)
{
	return d.x<e.x;
}
int main()
{
	freopen("candy6.in","r",stdin);
//	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ll op=1e18;
	int u=0,h=0;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		if(a[i].x==a[i].y) u++;
	}
	if(u==n)
	{
		for(int i=1;i<=n;i++)
		{
			for(ll j=a[i].x;j<=m;j++)
			{
				f[j]=max(f[j],f[j-a[i].x]+1);
			}
		}
		cout<<f[m];
		return 0;
	}
	sort(a+1,a+n+1,mycmp);
	if(a[1].x>a[1].y)
	{
		ll p=m/(a[1].x+a[1].y);
		ans+=p*2ll;
		m-=p*(a[1].x+a[1].y);
		sort(a+2,a+n+1,mycmp1);
		for(int i=2;i<=n;i++)
		{
			if(m>=a[i].x)
			{
				if(a[i].y<a[i+1].x)
				{
					if(m-a[i].x>=a[i].y)
					{
						ll p=m/(a[i].x+a[i].y);
						ans+=p*2ll;
						m-=p*(a[i].x+a[i].y);
					}
				}
				else 
				{
					ans++;
					m-=a[i].x;
				}
			}
		}
	}
	if(a[1].x<a[1].y)
	{
		ll p=m/(a[1].x+a[1].y);
		ans+=p*2ll-1ll;
		m-=p*(a[1].x+a[1].y);
		m+=a[1].y;
		sort(a+2,a+n+1,mycmp1);
		for(int i=2;i<=n;i++)
		{
			if(m>=a[i].x)
			{
				if(a[i].y<a[i+1].x)
				{
					if(m-a[i].x>=a[i].y)
					{
						ll p=m/(a[i].x+a[i].y);
						ans+=p*2ll;
						m-=p*(a[i].x+a[i].y);
					}
				}
				else 
				{
					ans++;
					m-=a[i].x;
				}
			}
		}
	}
	cout<<ans;
	return 0;
}
