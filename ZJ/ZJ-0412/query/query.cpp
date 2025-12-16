#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
const long long mod=(1ll<<64);
const long long MAXN=5e9+7;
int n,a[N],q,l,r;
long long sum[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		scanf("%d%d",&l,&r);
		long long ans=0;
		if(l==r)
		{
			for(int i=1;i<=n;i++)
			{
				long long x=a[i]*i;
				ans=ans^x;
			}
			printf("%lld\n",ans);
			continue;
		}
		for(int i=1;i<=n;i++)
		{
			long long k=-MAXN;
			for(int j=max(1,i-r+1);j<=i;j++)
			{
				for(int len=l;len<=r;len++)
				{
					int y=j+len-1;
					//cout<<i<<" "<<j<<" "<<y<<endl;
					if(y>n||y<i)continue;
					k=max(k,sum[y]-sum[j-1]);
					if(i==3)
					{
					//cout<<i<<" "<<j<<" "<<y<<" "<<k<<endl;
					//	cout<<sum[y]<<" "<<sum[j-1]<<endl;
					}
					
				}
			}
			//ans=ans^(k*i%mod);
			long long x=k*i;
			//if(x>=mod)x-=mod;
			//if(x<0)x+=mod,cout<<"A"<<x;
			ans=ans^x;
			//cout<<k<<" "<<i<<" "<<ans<<" "<<x<<endl;
		}
		printf("%lld\n",ans);
	}
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
