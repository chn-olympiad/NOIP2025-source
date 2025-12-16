#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10;
int k[N];
int sum[N];
int n;
void init(int l,int r)
{
	for(int len=l;len<=r;len++)
	{
		for(int i=1;i<=n;i++)
		{
			for(int s=max(i-len+1,1ll);s<=i&&s+len-1<=n;s++)
			{
				int e=s+len-1;
				k[i]=max(sum[e]-sum[s-1],k[i]);
			}
		}
	}
}//KMP? ¸ßÎ¬Ç°×ººÍ? 
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&sum[i]);
		sum[i]+=sum[i-1];
	}
	int q;
	scanf("%lld",&q);
	while(q--)
	{
		int l,r;
		scanf("%lld %lld",&l,&r);
		memset(k,0xcf,sizeof(k));
		init(l,r);
		unsigned int ans=0;
		for(int i=1;i<=n;i++)
		{
			ans^=(unsigned int)(i*k[i]);
		}
		printf("%llu\n",ans);
	}
	return 0;
}

