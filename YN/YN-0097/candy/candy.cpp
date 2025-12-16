#include <bits/stdc++.h>
using namespace std;
int findmax(int num[10000][3],int length)
{
	int max=0;
	for(int i=0;i<2;i++)
	{
		for(int j=0;j<length;j++)
		{
			if(num[j][i]>=max)
			{
				max=num[j][i];
			}
		}
	}
	return max;
}
int findmin(int num[10000][3],int y,int p[10000][2],int min)
{
	int o,u;
	for(int i=0;i<2;i++)
	{
		for(int j=0;j<y;j++)
		{
			if(p[j][i]!=1 && num[j][i]<=min && i==0)
			{
				min=num[j][i];
				o=j;
				u=i;
			}
			else if(p[j][i]!=1 && num[j][i]<=min && i==1 && p[j][0]==1)
			{
				min=num[j][i];
				o=j;
				u=i;
			}
		}
	}
	p[o][u]=1;
	return min;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,t=0,small,s,min;
	long m;
	int a[10000][3];
	int p[10000][2];
	int max=0;
	for(int i=0;i<10000;i++)
	{
		a[i][0]=0;
		a[i][1]=0;
		p[i][0]=0;
		p[i][1]=0;
	}
	cin>>n>>m;
	for(int i=0;i<n;i++)
	{
		cin>>a[i][0]>>a[i][1];
		a[i][2]=a[i][0]+a[i][1];
	}
	min=2*findmax(a,n);
	small=2*findmax(a,n);
	for(int i=0;i<n;i++)
	{
		if(a[i][2]<small)
		{
			small=a[i][2];
		}
	}
	while(true)
	{
		if(t+small>m)
		{
			break;
		}
		else
		{
			t=t+small;
			max=max+2;
		}
	}
	while(true)
	{
		s=findmin(a,n,p,min);
		if(t+s>m)
		{
			break;
		}
		else
		{
			t=s+t;
			max++;
		}
	}
	cout<<max<<endl;
	return 0;
}
