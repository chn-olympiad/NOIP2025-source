#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5;
int x[N+10],y[N+10],n;
ll m;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i)
	{
		cin>>x[i]>>y[i];
	}
//	ll ans1=0,ans2=0;
//	ll m1=m,m2=m;
	ll m1=m;
	ll ans=0;
	int mmin=INT_MAX;
	for(int i=1;i<=n;++i)
	{
		mmin=min(mmin,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	int i;
	for(i=1;i+1<=n;i+=2)
	{
		if(x[i]+x[i+1]<mmin&&m>=x[i]+x[i+1])
		{
			m-=x[i]+x[i+1];
			ans+=2;
		}
		else
		{
			break;
		}
	}
	ans+=m/mmin*2;
	m%=mmin;
	if(i<=n&&m>=x[i])
	{
		m-=x[i];
		++ans;
	}
	ll ans2=0;
	if(n>=3&&x[2]+x[3]<mmin)
	{
		m=m1;
		ans2=1;
		for(i=2;i+1<=n;i+=2)
		{
			if(x[i]+x[i+1]<mmin&&m>=x[i]+x[i+1])
			{
				m-=x[i]+x[i+1];
				ans2+=2;
			}
			else
			{
				break;
			}
		}
		ans2+=m/mmin*2;
		m%=mmin;
		if(i<=n&&m>=x[i])
		{
			m-=x[i];
			++ans2;
		}
	}
	cout<<max(ans,ans2)<<"\n";
//	ans1+=(m/mmin)*2;
//	ans2+=(m/mmin-1)*2;
//	m2-=(m/mmin-1)*mmin;
//	m1%=mmin;
//	sort(x+1,x+n+1);
//	for(int i=1;i<=n;++i)
//	{
//		if(m1>=x[i])
//		{
//			m1-=x[i];
//			++ans1;
//		}
//		if(m2>=x[i])
//		{
//			m2-=x[i];
//			++ans2;
//		}
//	}
//	cout<<max(ans1,ans2)<<"\n";
}

