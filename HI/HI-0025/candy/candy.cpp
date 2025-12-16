#include"bits/stdc++.h"
using namespace std;
long long n,m,zmin=2e9+1,xi,y[110000];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>y[i]>>xi;
		zmin=min(zmin,xi+y[i]);
	}
	sort(y+1,y+n+1);
	long long ans=(m/zmin)*2,yi=1,mm=m,o=m/zmin;
	mm%=zmin;
	while((y[yi]+y[yi+1])<=zmin&&yi<=n&&o>0)
	{
		if(mm>=y[yi])
		{
			mm-=y[yi];
			ans++;
			yi++;
		}
		else
		{
			mm+=(zmin-(y[yi]+y[yi+1]));
			yi+=2;
		}
	}
	if(mm+y[yi]>=zmin) ans++;
	cout<<ans;
	return 0;
}
