#include <cstdio>
#include <algorithm>
#include <cstring>
using namespace std;

const int MAXN = 5e4+5;
int n,q;
int a[MAXN];
long long sum[MAXN<<2];
long long maxn[MAXN];

void build(int p,int l,int r)
{
	if(l==r)
	{
		sum[p] = a[l];
		return;
	}
	int mid = (l+r)>>1;
	build(p<<1,l,mid);
	build(p<<1|1,mid+1,r);
	sum[p] = sum[p<<1]+sum[p<<1|1];
}

long long query(int p,int l,int r,int L,int R)
{
	//~ cout << "***" << p << " " << l << " " << r << " " << L << " " << R << endl;
	if(L<=l && r<=R)
		return sum[p];
	if(l==r)
		return 0;
	int mid = (l+r)>>1;
	long long res = 0;
	if(mid<r)
		res += query(p<<1|1,mid+1,r,L,R);
	if(mid>=l)
		res += query(p<<1,l,mid,L,R);
	return res;
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;++i)
		scanf("%d",&a[i]);
	build(1,1,n);
	scanf("%d",&q);
	while(q--)
	{
		int c,d;
		scanf("%d%d",&c,&d);
		int len = c-d+1;
		memset(maxn,0,sizeof(maxn));
		for(int l=1;l<n-len;++l)
		{
			for(int r=l+c-1;r<=n;++r)
			{
				long long res = query(1,1,n,l,r);
				for(int i=l;i<=r;++i)
					maxn[i] = max(maxn[i],res);
			}
		}
		long long ans = 0;
		for(int i=1;i<=n;++i)
			ans ^= i*maxn[i];
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
