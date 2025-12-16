#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+5;
long long n,m,mini=INT_MAX,sum=0;
long long a[maxn][3],d[maxn][4];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i][1]>>a[i][2];
		a[i][3]=a[i][1]+a[i][2];
		if(a[i][3]<mini) mini=a[i][3];
	}
	for(int i=1;i<=n;i++)
	{
		if(2*a[i][1]<mini)
		{
			sum++;
			m-=a[i][1];
			d[i][4]=1;
		}
	}
	sum+=2*(m/mini);
	m%=mini;
	for(int i=1;i<=n;i++)
	{
		if(d[i][4]!=1)
		{
			if(m>=a[i][1])
			{
				sum++;
				cout<<sum;
				return 0;
			}
		}
		if(d[i][4]==1)
		{
			if(m>=a[i][2])
			{
				sum++;
				cout<<sum;
				return 0;
			}
		}
	}
	cout<<sum;
	return 0;
}
