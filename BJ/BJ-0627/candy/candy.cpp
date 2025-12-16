#include<bits/stdc++.h>
using namespace std;
int n,x[100005],y;
long long m,ans,f,minx;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y;
		if(i==1) minx=x[i]+y;
		else if(x[i]+y<minx) minx=x[i]+y;
	}
	sort(x+1,x+n+1);
	int i;
	for(i=1;i<=n;i+=2)
	{
		if(i==n || x[i]+x[i+1]>=minx)
		{
			if(x[i]<=m%minx)
			{
				i++;
				m-=x[i];
				ans++;
			}
			break;
		}
		ans+=2;
		m-=x[i]+x[i+1];
	}
	i--;
	if(m%minx+x[i]>=minx)
	{
		ans--;
		m+=x[i];
	}
	f=m/minx;
	ans+=2*f;
	cout<<ans<<"\n";
	return 0;
}
