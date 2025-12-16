#include <bits/stdc++.h>
using namespace std;
int n,q;
long long a[50005];
long long tr[200005];
long long build(int now,int l,int r)
{
	if(l==r){return tr[now]=a[l];}
	int mid=(l+r)>>1;
	return tr[now]=max(build(now<<1,l,mid),build(now<<1|1,mid+1,r));
}
long long query(int now,int l,int r,int ql,int qr)
{
	if(qr<ql) return LLONG_MIN;
	if(l==ql&&r==qr) return tr[now];
	int mid=(l+r)>>1;
	return max(query(now<<1,l,mid,ql,min(mid,qr)),query(now<<1|1,mid+1,r,max(mid+1,ql),qr));
}
int main()
{
	freopen("query2.in","r",stdin);
	freopen("query2.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%lld",a+i),a[i]+=a[i-1];
	build(1,1,n);
	scanf("%d",&q);
	while(q--)
	{
		int l,r;
		scanf("%d%d",&l,&r),r--;
		long long res=0;
		for(int i=1;i<=n;i++)
		{
			long long ans=LLONG_MIN;
			for(int L=max(i-r,1),R=L+r;L<=i;L++,R++)
				ans=max(ans,query(1,1,n,max(i,min(L+l-1,n)),min(R,n))-a[L-1]);
			res=res^((unsigned long long)ans*i);
		}
		printf("%llu\n",res);
	}
	return 0;
}
