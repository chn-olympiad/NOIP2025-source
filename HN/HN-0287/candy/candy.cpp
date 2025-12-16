#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	if(n==1)
	{
		int a,b,num=0;
		cin>>a>>b;
		num=m*2/(a+b);
		if(m%(a+b)>=a) num++;
		cout<<num;
		return 0;
	}
	long long num=0,ns=m;
	if(n==2)
	{
		int a,b,c,d;
		cin>>a>>b>>c>>d;
		if(a+b>c+d)
		{
			num=m/(c+d);
			if(m%(c+d)>=a) num++;
			cout<<num;
			return 0;
		}
		else
		{
			num=(m/(a+b))*2;
			if(m%(a+b)>=c) num++;
			cout<<num;
			return 0;
		}
	}
	long long xy[2][n+1]={0},zt[3][n+1]={0};
	bool pd=true;
	for(int i=1;i<=n;i++)
	{	
		cin>>xy[0][i]>>xy[1][i];zt[0][i]=1;zt[1][i]=0;
		if(xy[0][i]!=xy[1][i]) pd=false;
	}
	if(pd)
	{
		long long minn=1000000000;
		for(int i=1;i<=n;i++)
		{
			if(xy[0][i]<=minn) minn=xy[0][i];
		}
		cout<<m/minn;
		return 0;
	}
	while(1)
	{	
		long long minn=1000000000,mini=0,minj=0,minn1=1000000000;
		for(int i=0;i<=1;i++)
		{
			for(int j=1;j<=n;j++)
			{
				if(zt[i][j]==1)
				{
					if(xy[i][j]<minn)
					{
						minn=xy[i][j];mini=i;minj=j;
					}
					else if(xy[i][j]==minn&&xy[1-i][j]<=minn1)
					{
						minn=xy[i][j];mini=i;minj=j;
					}
				}
			}
			if(ns-xy[mini][minj]>0)
			{
				zt[mini][minj]=1-zt[mini][minj];
				zt[1-mini][minj]=1-zt[1-mini][minj];
				ns=ns-xy[mini][minj];
				num++;
			}
			else
			{
				if(ns-xy[mini][minj]==0) num++;
				cout<<num;
				return 0;
			}
		}
	}
	return 0;
}
