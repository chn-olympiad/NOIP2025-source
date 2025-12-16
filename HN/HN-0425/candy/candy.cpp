#include<bits/stdc++.h>
using namespace std;
long long n,m,a[100010],b[100010],ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++)
	{
		long long x,y;
		cin>>x>>y;
		a[i]=x;
		b[i]=x+y;
	}
	sort(a+1,a+1+n);
	sort(b+1,b+1+n);
	ans=m/b[1];
	ans*=2;
	m%=b[1];
	for(long long i=1;i<=n;i++)
	{
		if(m>=a[i])
		{
			ans++;
			m-=a[i];
		}
		else
		{
			if(i<n&&a[i]+a[i+1]<=b[1]&&ans>1)
			{
				ans-=2;
				m+=b[1];
				m-=a[i];
				ans++;
			}
			else
				break;
		}
	}
	cout<<ans;
	return 0;
}
