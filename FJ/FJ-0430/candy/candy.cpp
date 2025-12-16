#include<bits/stdc++.h>
using namespace std;
#define Mod 998244353
long long a[100010],b[100030];
long long dp[10010];
bool divide;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	long long n,q;
	cin>>n>>q;
	long long sum;
	for(long long  i=1;i<=n;i++)
	{
		
		cin>>a[i]>>b[i];
		if(i==1)
		sum=a[i]+b[i];
		else
		sum=min(sum,a[i]+b[i]);
		dp[a[i]]=1;
		if(a[i]!=b[i])
		{
			divide=1;
		}
	}
	if(!divide && q<=1e4)
	{
		for(long long i=2;i<=q;i++)
		{
			for(long long j=1;j<=i;j++)
			{
				dp[i]=max(dp[i],dp[i-j]+dp[j]);
			}
		}
		dp[q]%=Mod;
		cout<<dp[q]<<endl;
		return 0;
	}
	if(n==1)
	{
		bool t=0;
		long long k=0;
		while(q>=0)
		{
			if(t==0)
			{
				q-=a[1];
				t=1;
			}
			if(t==1)
			{
				q-=b[1];
				t=0;
			}
			k++;
		}
		k-=1;
		k%=Mod;
		cout<<k<<endl;
		return 0;
	}
	long long d=0;
	while(q>=sum)
	{
		q-=sum;
		d+=2;
	}
	sort(a+1,a+1+n);
	long long p=1;
	while(q>0)
	{
		q-=a[p];
		p++;
		d++;
	}
	if(q<0)
	d-=1;
	d%=Mod;
	cout<<d<<endl;
	return 0;
}
