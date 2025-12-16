#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct candy{
	ll x,y,all;
}a[100010],b[100010];
ll n,m,ans,f,ans1;
bool cmp(candy x,candy y)
{
	return x.all<y.all;
}
bool cmp2(candy x,candy y)
{
	return x.x<y.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].all=a[i].x+a[i].y;
		b[i].x=a[i].x;b[i].y=a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	sort(b+1,b+n+1,cmp2);
	ll x1=min(a[1].x,a[1].y);
	for(int i=1;i<=n;i++)
	{
		if(b[i].x<x1&&m-b[i].x>=0)
		{
			ans+=1;
			m-=b[i].x;
			f=i;
		}
	}
	ans+=(m/(a[1].all))*2;
	m%=a[1].all;ans1=ans;
	ll f1=1,x2=max(a[1].x,a[1].y);
	for(int i=f+1;i<=n;i++)
	{
		if(m-b[i].x>=0)
		{
			m-=b[i].x;
			ans+=1;
			ans1=max(ans1,ans);
		}
		else if(b[i].x<=x2)
		{
			if(f1==1)
			{
				m+=a[1].y;ans-=1;
				f1=2;
				if(m-b[i].x>=0)
				{
					ans+=1;
					m-=b[i].x;
				}
				ans1=max(ans,ans1);
			}
			else if(f1==2)
			{
				m+=a[1].x;ans-=1;
				f1=1;
				if(m-b[i].x>=0)
				{
					ans+=1;
					m-=b[i].x;
				}
				ans1=max(ans,ans1);
			}
			if(m-b[i].x<0)
			{
				if(f1==1)
				{
					m+=a[1].y;ans-=1;
					f1=2;
					if(m-b[i].x>=0)
					{
						ans+=1;
						m-=b[i].x;
					}
					ans1=max(ans,ans1);
				}
				else if(f1==2)
				{
					m+=a[1].x;ans-=1;
					f1=1;
					if(m-b[i].x>=0)
					{
						ans+=1;
						m-=b[i].x;
					}
					ans1=max(ans,ans1);
				}
			}
		}
	}
	cout<<ans1;
	return 0;
}
