#include<bits/stdc++.h>
using namespace std;
long long n,m,m1,m2,x[100010],y[100010],cnt1=1,cnt2=1,x1,y2=0,z1=1e18,ans=0,num1=0,num2=-1,xx1=1;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<z1||(x[i]+y[i]==z1&&y[i]>y2))
		{
			z1=x[i]+y[i];
			x1=x[i];
			y2=y[i];
		}
	}
	sort(x+1,x+1+n);
	ans=(m/z1)*2;
	m1=m%z1;
	m2=m%z1+y2;
	while(m1>=0&&cnt1<=n)
	{
		m1-=x[cnt1];
		num1++;
		cnt1++;
	}
	while(m2>=0&&cnt2<=n)
	{
		m2-=x[cnt2];
		num2++;
		if(x[cnt2]==x1&&xx1==1)
		{
			xx1=0;
			m2+=x1;
			num2--;
		}
		cnt2++;
	}
	if(num1>0)
	{
		num1--;
	}
	if(num2>0)
	{
		num2--;
	}
	
	cout<<ans+max(num1,num2);
	return 0;
}
