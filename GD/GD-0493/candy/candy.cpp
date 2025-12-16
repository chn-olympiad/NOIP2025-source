#include<bits/stdc++.h>
using namespace std;
long long n,m,x[100005],y[100005],z[100005],p[100005],minn,r,ans;
bool bz[100005];
pair<long long,long long> q[100005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		z[i]=x[i]+y[i];
	}
	sort(z+1,z+n+1);
	minn=z[1];
	for (int i=1;i<=n;i++)
	{
		if (x[i]*2<minn)
		{
			r++;
			q[r].first=x[i];
			q[r].second=i;
		}
	}
	sort(q+1,q+r+1);
	for (int i=1;i<=r;i++)
	{
		if (m>=q[i].first)
		{
			m-=q[i].first;
			ans++;
			bz[q[i].second]=true;
		}
		else
		{
			cout<<ans;
			return 0;
		}
	}
	ans+=(m/z[1])*2;
	m%=z[1];
	for (int i=1;i<=n;i++)
	{
		if (bz[i]==true) p[i]=y[i];
		else p[i]=x[i];
	}
	sort(p+1,p+n+1);
	for (int i=1;i<=n;i++)
	{
		if (m>=p[i])
		{
			ans++;
			m-=p[i];
		}
		else
		{
			cout<<ans;
			return 0;
		}
	}
	cout<<ans;
	return 0;
}
