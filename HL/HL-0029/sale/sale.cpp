#include <bits/stdc++.h>
using namespace std;
int c,t,n,m,a[5500],sum0;
long long ans0,ans18,ans182;
long long sum2;
bool cmp(int x1,int y1)
{
	return x1>y1;
}
//int dp(int qq,int pp)
//{
	
//}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18)
	{
		for(int i=0;i<t;i++)
		{
			n=0;
			m=0;
			ans18=1;
			ans182=1;
			scanf("%d",&n);
			scanf("%d",&m);
			for(int j=0;j<n;j++)
			{
				scanf("%d",&a[j]);
			
			}
		
			for(int j=n;j>0;j--)
			{
				ans18=ans18*j;
			}
			for(int j=0;j<n-m;j++)
			{
				ans182=ans182*2;
			}
			ans18=(ans18*ans182)/2;
			cout<<ans18%998244353;
		}
	}
	if(c==7||c==8||c==9||c==14||c==15)
	{
		for(int i=0;i<t;i++)
		{
			n=0;
			m=0;
			sum0=0;
			ans0=0;
			sum2=0;
			scanf("%d",&n);
			scanf("%d",&m);
			for(int j=0;j<n;j++)
			{
				scanf("%d",&a[j]);
			}
			sort(a,a+n,cmp);
			for(int j=0;a[j]==a[j+1];j++)
			{
				sum0++;
	//			cout<<sum0<<endl;
			}
			sum0++;
			if(sum0==1)
			{
			for(int j=1;a[j]==a[j+1];j++)
			{
				sum2++;
	//			cout<<sum0<<endl;
			}
			sum2++;
	
			cout<<sum2%998244353;				
			}
			else{
				ans0=(sum0*(sum0-1))/2;
				cout<<ans0%998244353;
			}
		
//			for(int i=0;i<n;i++)
//			{
//				printf("%d",a[i]);
//			}
		}
	}
	

	return 0;
}