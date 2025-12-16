#include <bits/stdc++.h>
using namespace std;
int n=0,m=0;
int samea=-10,ans3=0,ans1=0,nx1,ny1,nx21,nx22,ny21,ny22,n21,n22,ans2=0;
long long samesame=100000010;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
scanf("%d",&n);
scanf("%d",&m);	
if(n==1)
{
	cin>>nx1>>ny1;
	ans1=(m/(nx1+ny1))*2;
	if((m-(ans1/2)*(nx1+ny1))>=nx1)
	{
		ans1++;
		
	}
	cout<<ans1;
	return 0;
}
if(n==2)
{
	cin>>nx21;
	cin>>nx22;
	cin>>ny21;
	cin>>ny22;
	n21=nx21+ny21;
	n22=nx22+ny22;
	if(n21<n22)
	{
		ans2=(m/n21)*2;
		if((m-(ans2/2)*(n21))>=min(nx21,nx22))
		{
			ans2++;
		}
		cout<<ans2;
	}
	if(n21>=n22)
	{
		ans2=(m/n22)*2;
		if((m-(ans2/2)*(n21))>=min(nx21,nx22))
		{
			ans2++;
		}
		cout<<ans2;
	}
}
if(n>10)
{
	for(int i=0;i<n;i++)
	{
		scanf("%d",&samea);
		scanf("%d",&samea);	
		if(samea<samesame)
		{
			samesame=samea;
		}
//		cout<<"aa"<<endl;
	}
	ans3=m/samesame;
	printf("%d",ans3);
}

//printf("%d",n);
//printf("%d",m);
	
	return 0;
}
//!noip@Nov29,2025:dream
