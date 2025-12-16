#include<bits/stdc++.h>
using namespace std;
const int N=1e5+20;
int a[N];
int n,T;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
	}
	scanf("%d",&T);
	while(T--)
	{
		long long ans=0;
		int ans1=0xcfcfcfcf;
		int ia,ib;
		cin>>ia>>ib;
		for(int p=1;p<=n;p++)
		{
			for(int i=ia;i<=ib;i++)
				for(int j=1;j<=i;j++)
				{
					int ans2=0;
					for(int k=p-j+1;k<=p-j+1+i;k++)
						ans2+=a[k];
					if(ans2>ans1)ans1=ans2;
				}
			ans^=ans1;
			ans1=0xcfcfcfcf;
		}
		printf("%lld\n",ans);				
	}
	return 0;
}
