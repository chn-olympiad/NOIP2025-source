#include<bits/stdc++.h>
using namespace std;
long long n,m;
const int N=1e5+50;
struct node
{
	long long x;
	long long y;
	long long z;
	bool na;
}p[N];
bool cmpa(node a,node b)
{
	return a.x<b.x;
}
bool cmpb(node a,node b)
{
	return a.y<b.y;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	bool oka=true;
	bool okb=true;
	long long zt=1e18;
	int ji=0;
	for(int i=1;i<=n;i++)
	{
		cin>>p[i].x>>p[i].y;
		p[i].na=false;
		p[i].z=p[i].x+p[i].y;
		if(p[i].z<zt||p[i].z==zt&&p[i].x>p[ji].x)
		{
			ji=i;
			zt=p[i].z;
		}
		if(p[i].x!=p[i].y)
		{
			oka=false;
		}
		if(p[i].x<p[i].y)
		{
			okb=false;
		}
	}
	if(n==1)
	{
		long long ans=0;
		ans=(m/zt)*2;
		m=m-ans/2*zt;
		if(m>=p[1].x)
		{
			ans++;
		}
		cout<<ans<<endl;
		return 0;
	}
	else if(n==2)
	{
		long long ans=0;
		sort(p+1,p+1+n,cmpa);
		if(p[1].x+p[2].x<zt)
		{
			ans=2;
			m=m-p[1].x-p[2].x; 
		}
		ans+=(m/zt)*2;
		long long aaa=(m/zt)*2;
		m=m-(aaa/2)*zt;
		cout<<ans<<endl;
	}
	else if(oka==true)
	{
		sort(p+1,p+1+n,cmpa);
		long long ans=m/p[1].x;
		cout<<ans<<'\n';
		return 0;
	}
	else if(okb==true)
	{
		long long ans=0;
		ji=0;
		sort(p+1,p+1+n,cmpa);
		bool okk=false;
		for(int i=1;i<=n;i=i+2)
		{
			if(i+1>n)
			break;
			if(m==0||m<p[i].x)
			{
				break;
			}
			else
			{
				if(p[i].x+p[i+1].x<zt&&m>=p[i].x+p[i+1].x)
				{
					ans++;
					ans++;
					m-=p[i].x;
					m-=p[i+1].x;
					p[i].na=true;
					p[i+1].na=true;
					ji=i+1;
				}
				else
				{
					break;
				}
			}
		}
		ans+=(m/zt)*2;
		long long aaa=(m/zt)*2;
		m=m-(aaa/2)*zt;
		if(ji!=0)
		{
			long long zhi=p[ji+1].x;
			if(m>=zhi)
			{
				ans++;
			}
		}
		cout<<ans<<endl;
	}
	else
	{
		long long ans=0;
		sort(p+1,p+1+n,cmpa);
		bool okk=false;
		ji=0;
		for(int i=1;i<=n;i=i+2)
		{
			if(i+1>n)
			{
				break;
			}
			if(m==0||m<p[i].x)
			{
				break;
			}
			else
			{
				if(p[i].x+p[i+1].x<zt&&m>=p[i].x+p[i+1].x)
				{
					ans++;
					ans++;
					m-=p[i].x;
					m-=p[i+1].x;
					p[i].na=true;
					p[i+1].na=true;
					ji=i+1;
				}
				else
				{
					break;
				}
			}
		}
		ans+=(m/zt)*2;
		long long aaa=(m/zt)*2;
		m=m-(aaa/2)*zt;
		if(ji!=0)
		{
			long long zhi=p[ji+1].x;
			if(m>=zhi)
			{
				ans++;
			}
		}
		cout<<ans<<endl;
	}
	return 0; 
}
