#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m,ans=0;
int x[100100],y[100100],he=2100000000,xhy,xzt=0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		he=min(x[i]+y[i],he);
	}
	sort(x+1,x+n+1);
	for(int i=n+1;i<=n+5;i++)	x[i]=2100000000;
	xhy=n+1;
	for(int i=1;i<=n;i++)
	{
		if(x[i]*2<he)	
		{
			if(xzt>0)
			{
				m=m-xzt-x[i];
				ans+=2;
				xzt=0;
			}
			else xzt=x[i];
		}
		else
		{
			xhy=i;
			break;
		}
	}
	if(xzt>0&&xzt+x[xhy]<he)
	{
		xzt=0;
		xhy++;
		m=m-xzt-x[xhy];
		ans+=2;
	}
	int zjh=m%he;
	ans+=(m/he)*2;
	if((xzt>0&&xzt<=zjh)||(xzt==0&&x[xhy]<=zjh))	ans++;
	cout<<ans<<endl;
	return 0;
}
