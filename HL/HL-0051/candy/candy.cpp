#include <bits/stdc++.h>
using namespace std;

unsigned long long n,m,a1[100009],a2[100009],k=0,ans=0,all,c[100009];

int main ()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++)
	{
		cin>>a1[i]>>a2[i];
		c[i]=a1[i];
		if(a1[i]+a2[i]<a1[k]+a2[k])
		{
			k=i;
		}
	}
	all=a1[k]+a2[k];
	sort(c,c+n);
	for(int i=0;i<n;i++)
	{
		if(c[i]<=all/2)
		{
			if(m>=c[i])
			{
				m=m-c[i];
				ans++;
			}
			else
			{
				cout<<ans;
				return 0;
			}
		}
	}
	ans=ans+2*m/all;
	m=m%all;
	cout<<ans;
	return 0;
}