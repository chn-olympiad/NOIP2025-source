#include <bits/stdc++.h>
using namespace std;
const int N=100010;
struct E{
	long long x,y,ad;
}a[N];
long long n,m;
int ans=0,num=0,ma=0x3f3f3f3f,ma1=0;
bool cmp(E x,E y)
{
	return x.x<y.x;
}
int main()
{
	ifstream cin("candy.in");
	ofstream cout("candy.out");
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].ad=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++)
	{
		if(a[i].ad<=ma)
		{
			if(a[i].ad==ma&&ma1>a[i].y)
			{
				continue;
			}
			num=i;
			ma=a[i].ad;
			ma1=a[i].y;
		}
	}
	//cout<<ma<<endl;
	int p=0;
	for(int i=1;i<=n;i++)
	{
		if(2*a[i].x<=ma)
		{
			p=i;
			if(i==num)
			{
				continue;
			}
			m-=a[i].x;
			ans++;
		}
	}
	ans+=((m/ma)*2);
	m%=ma;
	int o=1;	
	if(a[num].x<=m&&a[num].x<=a[num].y)
	{
		o=0;
		ans++;
		m-=a[num].x;
	}	//cout<<ans<<endl;
	for(int i=p+1;i<=n;i++)
	{
		if(a[i].x<=m)
		{
			if(!o&&i==num)
			{
				continue;
			}
			//cout<<ma<<endl;
			m-=a[i].x;
			ans++;
			o=0;
		}
	}

	if(o)
	{
		if(p==num)
		{
			//cout<<1;
			p--;
		}
		if(m+a[p].x>=ma)
		{
			ans++;
		}
	}
	cout<<ans;
} 
