#include<bits/stdc++.h>
using namespace std;

long long n,m,ans,t,ans2;
long long a[100010],b[100010],c[100010];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	long long p=m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		c[i]=a[i]+b[i];
	}
	sort(a+1,a+n+1);
	sort(c+1,c+1+n);
                                 
	
	for(int i=1;i<=n;i++)
	{
		if(c[1]<=a[i])
		{
			t=i;
		}
	}
	if(t==0) t=n;
	ans=m/c[1];
	ans*=2;
	m=m%c[1];
	for(int i=1;i<=t;i++)
	{
		if(a[i]<=m)
		{
			ans++;
			m-=a[i];
		}
		else
		{
			break;
		}
	}
	
	
	long long j;
	for(int i=1;i<=n;i++)
	{
		if(c[1]/2>=a[i])
		{
			ans2++;
			p-=a[i];
			j=i;
		}
		else
		{
			break;
		}
	}
	j++;

	ans2+=(p/c[1])*2;
	p-=(p/c[1])*c[1];
	while(p>0)
	{
		if(p>=a[j])
		{
			p-=a[j];
			ans2++;
		}
		else break;
		j++;
	}
	cout<<max(ans,ans2);
	return 0;
}
