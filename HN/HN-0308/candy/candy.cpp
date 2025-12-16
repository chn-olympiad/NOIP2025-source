#include<bits/stdc++.h>
using namespace std;
int x[100005],y[100005],a[100005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,b,c=0,cnt=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		a[i]=x[i]+y[i];
	}
	for(int i=1;i<=n;i++)
	{
		if(a[i]>a[i-1])
		{
			continue;
		}
		else{
			c=i;
			b=a[i];
		}
	}
	while(m>a[c])
	{
		m=m-a[c];
		cnt++;
	}
	for(int i=1;i<=n&&m>0;i++)
	{
		if(x[i]<x[c]&&a[c]-x[i]>x[i]&&m>x[i])
		{
			cnt++;
			m=m-x[i];
		}
	}
	cout<<cnt;	
	return 0;
}
