#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
#define ll long long
const int mod=998244353;
ll ppooww(int x)
{
	ll sum=1;
	for(int i=1;i<=x;i++)
	{
		sum*=2;
		sum=sum%mod;
	}
	return sum;
}
ll jc(int a)
{
	ll sum=1;
	for(int i=2;i<=a;i++)
	{
		sum=(sum%mod)*(i%mod);
		sum=sum%mod;
	}
	return sum;
}
ll Cpai(int n,int m)
{
	if(n<m)
	{
		return 0;
	}
	ll ans=(jc(n)%mod)/(((jc(m)%mod)*(jc(n-m)%mod))%mod);
	return ans%mod;
}
ll a[100010];
int main()
{ 
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int cc,T;
	cin>>cc>>T;
	int n,m,k=0;
	while(T--)
	{
		cin>>n>>m;
		if(m==2*n-1)
		{
			cout<<ppooww(n)<<endl;
			continue;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(m%2==1)
		{
			m--;
		}
		ll sum1=0,sum2=0,ans=0;
		sort(a+1,a+n+1);
		ll cnt=0,l=0;
		int flagip=0;
		for(int i=n;i>n-m/2;i--)
		{
			for(int j=0;j<m/2&&i-j>=1;j++)
			{
				sum2+=a[i-j];
			}
			for(int k=1;k<i;k++)
			{
			
				if(flagip==0&&(a[k]>=double(double(a[i])/2.0)))
				{
					flagip=k;
				}
				sum1=0;int p=0;
				for(p=0;p<m&&p+k<i;p++)
				{
					sum1+=a[p+k];
				}
				if(a[k]<double(double(a[i])/2.0)&&p<m-1)
				{
					continue;
				}
				flagip=min(flagip,n-m/2-1);
				if(flagip==0)
				{
					flagip=n-m/2-1;
				}
				if(sum1<sum2)
				{
					ans+=(ppooww(flagip-1)%mod)*(Cpai(p+k-1-flagip,p-1)%mod);
				}
			}
			
		}
		ans=(ppooww(n)%mod)-(ans%mod);
		cout<<ans%mod<<endl;
	}
	return 0;	
} 
