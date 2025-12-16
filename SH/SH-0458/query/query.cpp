#include <cstdio>
#define ull unsigned long long
const int N=50100;
const long long INF=1e16;
long long tree[4*N];
long long ans[N];
long long pre[N];
long long max(long long a,long long b)
{
	return (a > b) ? a : b;
}
int ls(int p)
{
	return (p<<1);
}
int rs(int p)
{
	return (p<<1)|1;
}
void build(int p,int pl,int pr)
{
	tree[p]=-INF;
	if(pl==pr)
	{
		return ;
	}
	int mid=(pl+pr)>>1;
	build(ls(p),pl,mid);
	build(rs(p),mid+1,pr);
}
void update(int p,int pl,int pr,int L,int R,long long k)
{
	if(L<=pl && pr<=R)
	{
		tree[p]=max(tree[p],k);
		return ;
	}
	int mid=(pl+pr)>>1;
	if(L<=mid) update(ls(p),pl,mid,L,R,k);
	if(R>mid) update(rs(p),mid+1,pr,L,R,k);
}
void push_down(int p,int pl,int pr)
{
	if(pl==pr)
	{
		ans[pl]=tree[p];
		return ;
	}
	int mid=(pl+pr)>>1;
	tree[ls(p)]=max(tree[ls(p)],tree[p]);
	tree[rs(p)]=max(tree[rs(p)],tree[p]);
	push_down(ls(p),pl,mid);
	push_down(rs(p),mid+1,pr);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		long long a;
		scanf("%lld",&a);
		pre[i]=pre[i-1]+a;
	}
	int q;
	scanf("%d",&q);
	while(q--)
	{
		int l,r;
		scanf("%d%d",&l,&r);
		build(1,1,n);
		for(int i=1;i<=n;i++)
		{
			for(int j=i+l-1;j<=i+r-1 && j<=n;j++)
			{
				long long sum=pre[j]-pre[i-1];
				update(1,1,n,i,j,sum);
			}
		}
		push_down(1,1,n);
		ull answer=0;
		for(int i=1;i<=n;i++)
		{
			answer=answer^((ull)i*ans[i]);
		}
		printf("%llu\n",answer);
	}
	fclose(stdin);fclose(stdout);
	return 0;
}
