#include<bits/stdc++.h>
using namespace std;
long long n,m1,m2,x,y,sum1,sum2,a[100005],k,l1=1,l2=1,p,q;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m1;
	for(int i=1;i<=n;i++)
	{
		cin>>x>>y;
		a[i]=x;
		if(i==1)
		{
			k=x+y;
			p=x;
			q=y;
		}
		if(k>x+y) 
		{
			k=x+y;
			p=x;
			q=y;
		}
	}
	sort(a+1,a+n+1); 
	for(int i=1;i<n;i+=2)
	{
		if(a[i]+a[i+1]<k&&m1>=a[i]+a[i+1])
		{
			if(a[i+2]+a[i+3]>=k||i+2>=n)
			{
				sum2=sum1+2;
				m2=m1-a[i]-a[i+1];
				l2=l1+2;
			}
			else
			{
				sum1+=2;
				m1-=a[i]+a[i+1];
				l1=i+2;
			}
		}
		else
		{
			break;
		}
	}
	sum1+=m1/k*2;
	m1%=k;
	sum2+=m2/k*2;
	m2%=k;
	if(a[l1]<=m1) 
	{
		sum1++;
	}
	if(a[l2]<=m2) 
	{
		sum2++;
	}
	cout<<max(sum1,sum2);
	return 0;
}
