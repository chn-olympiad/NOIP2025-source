#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
int a[100100][3];
bool flag[100100];
long long ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i][0]>>a[i][1];
	}
	for(int i=1;i<=n;i++)
	{
		a[i][2]=a[i][0]+a[i][1];
	}
	int dmin=a[1][2],dn=1;
	for(int i=1;i<=n;i++)
	{
		if(a[i][2]<dmin)
		{
			dmin=a[i][2];
			dn=i;
		}
	}
	for(int i=1;i<=n;i++)
	{
		int smin=1000000001,sn;
		for(int j=1;j<=n;j++)
		{
			if(a[j][0]<smin&&flag[j]==0)
			{
				smin=a[j][0];
				sn=j;
			}
		}
		if(smin*2<a[dn][2])
		{
			m-=smin;
			flag[sn]=1;
			ans++;
		}
		else
		{
			break;
		}
	}
	ans+=m/a[dn][2]*2;
	m-=a[dn][2]*(m/a[dn][2]);
	while(true)
	{
		int min=100000001,minn;
		for(int i=1;i<=n;i++)
		{
			if(flag[i]==1)
			{
				if(a[i][1]<min)
				{
					min=a[i][1];
					minn=i;
				}
			}
			else
			{
				if(a[i][0]<min)
				{
					min=a[i][0];
					minn=i;
				}
			}
		}
		if(min<=m)
		{
			m-=min;
			flag[minn]=!flag[minn];
			ans++;
		}
		else
		{
			break;
		}
	}
	cout<<ans;
	return 0;
}

