#include<bits/stdc++.h>
using namespace std;
long long n,m,ans;
bool bl,an;
struct candy
{
	long long x,y,i;
	bool u;
}a[200005],b[200005];
bool cma(candy a,candy b)
{
	return a.x+a.y<b.x+b.y;
}
bool cmb(candy a,candy b)
{
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].u=0;a[i].i=i;
		b[i]=a[i];
	}
	sort(a+1,a+n+1,cma);
	sort(b+1,b+n+1,cmb);
//	cout<<a[1].x<<' '<<a[1].y<<'\n';
//	cout<<a[2].x<<' '<<a[2].y<<'\n';
//	for(int i=1;i<=25;i++)
//	{
//		cout<<i<<':'<<b[i].x<<' '<<b[i].y<<'\n';
//	}
	for(int i=1;i<=n;i++)
	{
		if(b[i].x*2<a[1].x+a[1].y)
		{
			if(m>=b[i].x)
			{
				ans++;
				m-=b[i].x;
				if(b[i].i==a[1].i)
					bl=1;
				else
					b[i].u=1;
//				cout<<m<<' '<<i<<'\n';
			}
			else
			{
				an=1;
				break;
			}
		}
		else
		{
			break;
		}
	}
	if(an)
	{
		cout<<ans;
		return 0;
	}
	if(bl)
	{
		m+=a[1].x;
		ans--;
	}
	ans+=m/(a[1].x+a[1].y)*2;
	m-=m/(a[1].x+a[1].y)*(a[1].x+a[1].y);
	for(int i=1;i<=n;i++)
	{
		if(b[i].u==0&&m>=b[i].x)
		{
			m-=b[i].x;
			b[i].u=1;
			ans++;
		}
	}
	for(int i=n;i>=1;i--)
	{
		if(b[i].u&&m+b[i].x>=a[1].x+a[1].y)
		{
			m=m+b[i].x-a[1].x-a[1].y;
			b[i].u=0;
			ans++;
		}
	}
	cout<<ans;
	return 0;
}