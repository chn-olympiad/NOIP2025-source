#include <bits/stdc++.h>
using namespace std;
const int N = 100005,M = 400005;
int n,q,L,R,a[N],sum[N],res[N],tot,c[N][33];
int c2[3005][3005];
unsigned long long ans,p;
struct node
{
	int p,x;
}t[M];
#define mid ((l+r)>>1)
#define ls (p<<1)
#define rs ((p<<1)|1)
void build(int p,int l,int r)
{
	t[p].p = t[p].x = -1e9;
	if (l == r) return;
	build(ls,l,mid);
	build(rs,mid+1,r);
}
void spread(int p)
{
	if (t[p].p == -1e9) return;
	t[ls].x = max(t[ls].x,t[p].p);
	t[rs].x = max(t[rs].x,t[p].p);
	t[ls].p = max(t[ls].p,t[p].p);
	t[rs].p = max(t[rs].p,t[p].p);
	t[p].p = -1e9;
}
void update(int p)
{
	t[p].x = max(t[ls].x,t[rs].x);
	return;
}
void change(int p,int l,int r,int ql,int qr,int d)
{
	if (ql <= l && r <= qr)
	{
		t[p].x = max(t[p].x,d);
		t[p].p = max(t[p].p,d);
		return;
	}
	spread(p);
	if (ql <= mid) change(ls,l,mid,ql,qr,d);
	if (qr > mid) change(rs,mid+1,r,ql,qr,d);
	update(p); 
}
void query(int p,int l,int r)
{
	if (l == r) 
	{
		res[l] = t[p].x;
		return;
	}
	spread(p);
	query(ls,l,mid);
    query(rs,mid+1,r);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for (int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		sum[i] = sum[i-1] + a[i];
	}
	for (int j=1;j<=32;j++)
	{
		build(1,1,n);
		for (int i=1;i<=n;i++)
		{
			if (i+j-1 > n) break;
			change(1,1,n,i,i+j-1,sum[i+j-1]-sum[i-1]);
		}
		query(1,1,n);
		for (int i=1;i<=n;i++) c[i][j] = res[i];
	}
	scanf("%d",&q);
	if (n <= 3000)
	{
		for (int j=1;j<=n;j++)
		{
			build(1,1,n);
			for (int i=1;i<=n;i++)
			{
				if (i+j-1 > n) break;
				change(1,1,n,i,i+j-1,sum[i+j-1]-sum[i-1]);
			}
			query(1,1,n);
			for (int i=1;i<=n;i++) c2[i][j] = res[i];
		}
	}
	while (q--)
	{
		ans = 0; 
		scanf("%d%d",&L,&R);
		if (R <= 32)
		{
			for (int i=1;i<=n;i++)
			{
				tot = -1e9;
				for (int j=L;j<=R;j++)
				{
					tot = max(tot,c[i][j]);
				}
				p = tot;
				ans ^= p * i;
			}
			printf("%llu\n",ans);
			continue;
		}
		if (n <= 3000)
		{
			for (int i=1;i<=n;i++)
			{
				tot = -1e9;
				for (int j=L;j<=R;j++)
				{
					tot = max(tot,c2[i][j]);
				}
				p = tot;
				ans ^= p * i;
			}
			printf("%llu\n",ans);
			continue;
		}
		build(1,1,n);
		for (int i=1;i<=n;i++)
		{
			for (int j=L;j<=R;j++)
			{
				if (i+j-1 > n) break;
				change(1,1,n,i,i+j-1,sum[i+j-1]-sum[i-1]);
			}
		}
		query(1,1,n);
		for (int i=1;i<=n;i++) 
		{
			p = res[i];
			ans ^= p * i;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
