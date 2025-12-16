#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
int ans;
const int maxn=1e5+10;
int a[maxn],b[maxn];

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		int x,y;
		cin>>x>>y;
		a[i]=x;
		b[i]=x+y;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	int la=1,lb=1;
	while(lb<=n)
	{
		int x,y;
		if(la<n)x=a[la]+a[la+1];
		else x=1e18;
		y=b[lb];
		if(la+3<=n)
		{
			if(a[la+2]+a[la+3]>y)
			{
				lb++;
				ans+=(m/y)*2;
				m-=(m/y)*y;			
			}
		}		
		if(m<x&&m<y)break;
		if(x<=y)
		{
			la+=2;
			ans+=2;
			m-=x;
		}
		else
		{
			lb++;
			ans+=(m/y)*2;
			m-=(m/y)*y;
		}
	}
	for(int i=la;i<=n;i++)
	{
		int w=a[i];
		if(m<w)break;
		ans ++;
		m -= w;
	}
	cout<<ans;
	return 0;
}
