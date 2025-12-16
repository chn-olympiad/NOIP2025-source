#include<bits/stdc++.h>
using namespace std;
long long n,m,x[6666666],y[6666666];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int minn;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		minn=x[1]+y[1];
		if(x[i]+y[i]<minn)
			minn=x[i]+y[i];
	}
	if(n<=1)
	{
		int i=1,t=0;
		while(m>=0)
		{
			if(i%2!=0)
			{
				m=m-x[1];
				i++;
				t++;
				if(m<0)	t--;
			}
			else
			{
				m=m-y[1];
				i++;
				t++;
				if(m<0)	t--;
			}
		}
		cout<<t;
		return 0;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=i-1;j++)
		{
			if(x[j]>x[j+1])
			{
				swap(x[j],x[j+1]);
				swap(y[j],y[j+1]);
			}
		}
	}
	int t=m/x[1];
	int yu=m%x[1];
	for(int i=2;i<=n;i++)
	{
		while(yu>0)
		{
			yu=yu-x[i];
			t++;
		}
	}
	cout<<t-1;
	return 0;
}
