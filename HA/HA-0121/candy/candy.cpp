#include<bits/stdc++.h>
using namespace std;
long long n,m,ans;
int x,y,mi=2147483647;
int ax[100010],ay[100010];
int er=2147483647;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&ax[i],&ay[i]);
		if(ax[i]+ay[i]<er)
		{
			er=ax[i]+ay[i];
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(ax[i]*2<=er)
		{
			ans++;
			m=m-ax[i];
			if(ay[i]<mi) mi=ay[i];
		}
		else if(ax[i]<mi)
		{
			mi=ax[i];
		}
	}
	ans=ans+(m/er)*2;
	m=m%er;
	if(m>mi) ans++;
	cout<<ans;
	return 0;
}
