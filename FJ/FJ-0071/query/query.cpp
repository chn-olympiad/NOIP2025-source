#include<bits/stdc++.h>
using namespace std;
const long long N=5e4+11,INF=0x7fffffffffffff;
long long a[N],sum[N],maxx[N],minn[N];
inline void js(long long k,long long l,long long r)
{
	if(l==r)
	{
		maxx[k]=minn[k]=sum[l];
		return;
	}
	long long mid;
	mid=(l+r)>>1;
	js(k*2,l,mid),js(k*2+1,mid+1,r);
	maxx[k]=max(maxx[k*2],maxx[k*2+1]);
	minn[k]=min(minn[k*2],minn[k*2+1]);
	return;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	long long n,q,l,r,dan,maxx=-INF;
	cin>>n;
	for(long long i=1; i<=n; i++)
		scanf("%lld",&a[i]),sum[i]=sum[i-1]+a[i];
//	js(1,1,n);
	cin>>q;
	for(long long i=1; i<=q; i++)
	{
		scanf("%lld%lld",&l,&r);
		dan=0;
		for(long long j=1; j<=n; j++)
		{
			maxx=-INF;
			for(long long k=max(1ll,j-r+1); k<=j; k++)
				for(long long kk=k+l-1; kk<=k+r-1; kk++)
					if(kk<j)
						continue;
					else
						maxx=max(maxx,sum[kk]-sum[k-1]);
			maxx=maxx*j;
			dan=dan^maxx;
		}
		printf("%lld\n",dan);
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
