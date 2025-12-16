#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ULL;
typedef long long LL;
const int N = 5e4+10;
const LL INF = 0x3f3f3f3f3f3f3f3f;
int a[N];
LL t[N<<2];
void pushup(int p)
{
	t[p]=t[p<<1]+t[p<<1|1];
}
void build(int p,int L,int R)
{
	if (L==R)
	{
		t[p]=a[L];
		return;
	}
	int mid=(L+R)>>1;
	build(p<<1,L,mid),build(p<<1|1,mid+1,R);
	pushup(p);
}
LL query(int p,int L,int R,int l,int r)
{
	if (L>=l&&R<=r) return t[p];
	//if (L>r||R<l)
	LL res=0;
	int mid=(L+R)>>1;
	if (l<=mid) res+=query(p<<1,L,mid,l,r);
	if (r>mid) res+=query(p<<1|1,mid+1,R,l,r);
	return res;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	scanf("%d",&n);
	for (int i=1;i<=n;i++) scanf("%d",&a[i]);
	build(1,1,n);
	scanf("%d",&q);
	while (q--)
	{
		int l,r;
		scanf("%d%d",&l,&r);
		ULL num=0;
		for (int i=1;i<=n;i++)
		{
			LL maxn=-INF;
			for (int j=l;j<=r;j++)
			{
				for (int g=max(i-j+1,1);g+j-1<=min(i+j-1,n);g++)
				{
					maxn=max(maxn,query(1,1,n,g,g+j-1));
				}
			}
			num^=(ULL)i*maxn;
		}
		printf("%llu\n",num);
		//cout<<num<<"\n";
	}
	return 0;
}
