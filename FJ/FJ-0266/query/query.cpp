#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5e4+5;
int n,q,a[N];
ll sum[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;++i)
	{
		scanf("%d",a+i);
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%d",&q);
	while(q--)
	{
		int l,r;
		ull ans=0;
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;++i)
		{
			ll maxx=-2e9;
			for(int j=l;j<=r;++j)
			{
				for(int k=max(i-j+1,1);k<=min(i,n-j+1);++k)
					maxx=max(maxx,sum[k+j-1]-sum[k-1]);
			}
			ull mul=i*maxx;
			ans^=mul;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
