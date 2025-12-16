#include<bits/stdc++.h>
using namespace std;
long long camo[10005][2];
long long sum[10005];
long long answer;
long long minx=1000000005;
long long n,m;
int check(int x)
{
	for(int i=1;i<n;i++)
	{
		for(int j=1;j<n;j++)
		{
			if(camo[j][x]>camo[j+1][x])
			{
				int middle;
				middle=camo[j][x];
				camo[j][x]=camo[j+1][x];
				camo[j+1][x]=middle;
			}
		}
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>camo[i][1];
		cin>>camo[i][2];
		sum[i]=camo[i][1]+camo[i][2];
		if(sum[i]<minx)
		{
			minx=sum[i];
		}
	}
	check(1);
	check(2);
for(int i=1;i<=n;i++)
	{
		if(minx>sum[i])
		{
			minx=sum[i];
		}
	}
	if(m<minx)
	{
		for(int i=1;i<=n;i++)
		{
			m-=camo[i][1];
			if(m==0)
			{
				cout<<answer+i;
				return 0;
			}
			if(m<0)
			{
				cout<<answer+i-1;
				return 0;
			}
		}
		answer+=n;
		for(int i=1;i<=n;i++)
		{
			m-=camo[i][2];
			if(m==0)
			{
				cout<<answer+i;
				return 0;
			}
			if(m<0)
			{
				cout<<answer+i-1;
				return 0;
			}
		}
	}
	int tot=m/minx;
	answer+=tot*2;
	m-=tot*minx;
	if(m!=0)
	{
		for(int i=1;i<=n;i++)
		{
			m-=camo[i][1];
			if(m==0)
			{
				answer+=i;
				break;
			}
			if(m<0)
			{
				answer+=i-1;
				break;
			}
		}
	}
	cout<<answer;
	return 0;	
}