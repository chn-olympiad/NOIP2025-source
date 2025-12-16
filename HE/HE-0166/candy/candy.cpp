#include<bits/stdc++.h>
using namespace std;
const int N=1e5+50;
int n,m;
long long ans;
struct node{
	long long x;
	long long y;
	long long sum;
}d[N];
bool oka;
bool pan(node x,node y)
{
	return x.sum<y.sum;
}
bool pan1(node x,node y)
{
	return x.x<y.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	oka=true;
	for(int i=1;i<=n;i++)
	{
		cin>>d[i].x>>d[i].y;
		d[i].sum=d[i].x+d[i].y;
		if(d[i].x!=d[i].y)
		{
			oka=false;
		}
	}
	if(oka)
	{
		sort(d+1,d+1+n,pan);
		ans=m/d[1].x;
		cout<<ans;
	}
	else
	{
		bool ok=false;
		sort(d+1,d+1+n,pan);
		sort(d+2,d+1+n,pan1);
		long long zhi=0;
//		for(int i=1;i<=n;i++)
//		{
//			cout<<d[i].x<<' '<<d[i].y<<' '<<"OK"<<endl;
//		}
		if(d[1].x>d[1].y)
		{
			for(int i=2;i<=n;i++)
			{
				if(d[i].x*2<d[1].sum&&m>=d[i].x)
				{
					zhi=d[i].x;
					ans++;
					m-=d[i].x;
				}
			}
		}
		else
		{
			for(int i=2;i<=n;i++)
			{
				if(d[i].x*2<d[1].sum&&m>=d[i].x)
				{
					zhi=d[i].x;
					ans++;
					m-=d[i].x;
				}
			}
		}
		while(m>=d[1].sum)
		{
			ans=ans+2;
			m-=d[1].sum;
		}
		if(m>=d[1].x)
		{
			ans++;
			ok=true;
		}
		long long cnt=ans;
		m+=zhi;
		ans--;
		if(ok)
		{
			m+=d[1].x;
			ans--;
		}
		while(m>=d[1].sum)
		{
			ans=ans+2;
			m-=d[1].sum;
		}
		//cout<<m<<' '<<ans;
		if(m>=d[1].x)
		{
			ans++;
		}
		cout<<max(ans,cnt);
	}
	return 0;
} 
