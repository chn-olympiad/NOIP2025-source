#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
ll x[N],y[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	ll m,minsum=INT_MAX;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		minsum=min(minsum,x[i]+y[i]);
	}
	ll ans=m/minsum*2ll;
	sort(x+1,x+n+1);
	m=m%minsum;
	for(int i=1;i<=n;i++)
	{
		if(x[i]<=m)
		{
			m-=x[i];
			ans++;
			continue;
		}
		if(i!=n&&x[i]+x[i+1]<minsum)
		{
			m+=minsum-x[i]-x[i+1];
			i++;
			continue;
		}
	}
	cout<<ans<<'\n';
	return 0;
}