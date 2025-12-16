#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n;
long long m,mm,ans,ansb,x[N],y[N],z[N];
int main()
{
	cin.tie(0);cout.tie(0);ios::sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		z[i]=x[i]+y[i];
	}
	sort(z+1,z+1+n);
	int mid=z[1]/2;
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++)
	{
		if(x[i]<=mid)
		{
			ansb=x[i];
			ans++;
			m-=x[i];
			x[i]=y[i];
		}
		else
		{
			break;
		}
	}
	ans+=(m/z[1])*2;
	m=m%z[1];
	sort(x+1,x+1+n);
	bool ooo=false;
	if(m+ansb>=z[1])
	{
		ooo=true;
		mm=m+ansb-z[1];
		ansb=ans+1;
		int i=1;
		while(mm>=x[i]&&i<=n)
		{
			ansb++;
			mm-=x[i];
			i++;
		}
	}
	int i=1;
	while(m>=x[i]&&i<=n)
	{
		ans++;
		m-=x[i];
		i++;
	}
	if(ooo)
	{
		ans=max(ans,ansb);
	}
	cout<<ans;
	return 0;
}
