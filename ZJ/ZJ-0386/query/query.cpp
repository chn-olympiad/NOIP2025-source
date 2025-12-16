#include<bits/stdc++.h>
using namespace std;

long long n,q;
long long a[50005],s[50005],ans[50005];
long long l[1030],r[1030];
unsigned long long res;

unsigned long long f(long long k)
{
	long long num=k*ans[k];
	unsigned long long num2=num;
	if(ans[k]<0)num2=num+(1<<64);
	return num2;
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	cin>>n;
	for(long long i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		if(a[i]>(1e9))a[i]-=(1<<32);
		s[i]=s[i-1]+a[i];//前缀和 
	}
	cin>>q;
	for(long long i=1;i<=q;i++)
	{//cout<<"frdi\n";
		scanf("%d %d",&l[i],&r[i]);
		for(long long j=1;j<=n;j++)
		{
			ans[j]=a[j];
		}
		for(long long j=l[i];j<=r[i];j++)//区间长度 
		{
			for(long long k=1;k<=n-j+1;k++)//区间左端点 
			{//(k,k+j-1) 
				long long t=s[k+j-1]-s[k-1];
				
				//test
				//cout<<k<<" "<<k+j-1<<" "<<t<<"\n";
				
				for(long long k2=k;k2<=k+j-1;k2++)
				{
					
					ans[k2]=max(ans[k2],t);
				}
			}
		}
		
		//test
		//for(int j=1;j<=n;j++)cout<<ans[j]<<" ";
		
		//cout<<"\n";
		
		for(int j=1;j<=n;j++)
		{
			if(j==1)
			{
				res=f(j);
				continue;
			}
			res=res ^ f(j);
		}
		cout<<res<<"\n";
	}
	return 0;
}
