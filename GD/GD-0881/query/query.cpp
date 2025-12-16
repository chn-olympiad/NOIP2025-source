#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e4+10;
int n,q;
long long a[MAXN],sum[MAXN];
long long res[MAXN];
void work(int pos,int L,int R)
{
	for(int len=L;len<=R;len++)
	{
		for(int l=max(1,pos-len+1);l<=min(pos+len-1,n);l++)
		{
			int r=l+len-1;
			long long t=sum[r]-sum[l-1];
			res[pos]=max(res[pos],t);
		}
	}
	return ;
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%d",&q);
	while(q--)
	{
		memset(res,0,sizeof(res));
		int L,R;
		scanf("%d %d",&L,&R);
		for(int i=1;i<=n;i++)
		{
			work(i,L,R);
		}
		long long ans=0;
		for(int i=1;i<=n;i++)
		{
			ans^=i*res[i];
		}
		printf("%lld\n",ans);
	}
	return 0;
}
