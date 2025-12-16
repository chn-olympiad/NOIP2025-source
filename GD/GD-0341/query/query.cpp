#include<bits/stdc++.h>
using namespace std;
int n,q;
__int128 mod=18446744073709551616,a[51000],b[51000];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		long long x;
		scanf("%lld",&x);
		a[i]=x;
		b[i]=b[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		int l,r;
		scanf("%d%d",&l,&r);
		__int128 ans=0;
		for(int i=1;i<=n;i++)
		{
			__int128 ma=-1e18;
			for(int j=1;j<=i;j++)
			{
				for(int k=max(i,j);k<=n;k++)
				{
					if(l<=k-j+1&&r<=k-j+1)
					{
						ma=max(ma,b[k]-b[j-1]);
					}
				}
			}
			ans=ans^((ma*i%mod+mod)%mod);
		}
		unsigned long long s=ans;
		cout<<s<<"\n";
	}
	return 0;
}
