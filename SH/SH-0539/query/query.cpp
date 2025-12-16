#include<iostream>
#include<cstdio>
using namespace std;
long long a[50005],s[50005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i = 1;i <= n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	int q;
	cin>>q;
	for(int i = 1;i <=q;i++)
	{
		int l,r;
		cin>>l>>r;
		long long sum=0;
		for(int x=1;x<=n;x++)
		{
			long long ans=0;
			for(int j = 1;j <=x;j++)
			{
				for(int k = x;k <= n;k++)
				{
					if(k-j+1<l||k-j+1>r)continue;
					ans=max(ans,s[k]-s[j-1]);
				}
			}
			sum=sum^(1ll*x*ans%(1ll*1<<64));
		}
		cout<<sum<<endl;
	}
	return 0;
}
