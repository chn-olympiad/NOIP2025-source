#include<bits/stdc++.h>
using namespace std;
#define int long long
priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > >q;
int a[100005],b[1000005],flag[100005];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		q.push({a[i],i});
	}
	int opt,minn=1e18;
	for(int i=1;i<=n;i++)
	{
		if(minn>a[i]+b[i])
		{
			minn=a[i]+b[i];
			opt=i;
		}
		if(minn==a[i]+b[i])
		{
			if(a[i]>a[opt])
			{
				minn=a[i]+b[i];
				opt=i;
			}
		}
	}
	while(q.top().first*2<=minn)
	{
		int p=q.top().second;
		if(m<q.top().first)
			break;
		ans++;
		m-=q.top().first;
		q.pop();
		q.push({b[p],p});
	}
	ans+=2*(m/minn);
	m%=minn;
	while(q.top().first<=m)
	{
		ans++;
		m-=q.top().first;
		q.pop();
	}
	cout<<ans;
}
