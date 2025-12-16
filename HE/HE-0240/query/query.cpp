#include<bits/stdc++.h>
#define int long long
#define ls u<<1
#define rs u<<1|1
using namespace std;
const int N=5e4+5;
struct tree{
	int vl,vr,sum;
}t[N<<2];
int n,q;
unsigned long long ans;
int a[N];
void push_up(tree &u,tree l,tree r)
{
	u.sum=l.sum+r.sum;
	u.vl=max(u.sum,max(l.vl,l.sum+r.vl));
	u.vr=max(u.sum,max(r.vr,r.sum+l.vr));
}
void build(int u,int l,int r)
{
	if(l==r)
	{
		t[u].vl=t[u].vr=t[u].sum=a[l];
		return;
	}
	int mid=(l+r)>>1;
	build(ls,l,mid);
	build(rs,mid+1,r);
	push_up(t[u],t[ls],t[rs]);
}
tree query(int u,int l,int r,int L,int R)
{
	if(L<=l && R>=r)
		return t[u];
	int mid=(l+r)>>1;
	tree ans,lson,rson;
	ans=lson=rson={-1e15,-1e15,-1e15};
	if(L<=mid)
		lson=query(ls,l,mid,L,R);
	if(R>mid)
		rson=query(rs,mid+1,r,L,R);
	if(L<=mid && R>mid)
		push_up(ans,lson,rson);
	else
		ans=(L<=mid?lson:rson);
	return ans; 
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)
		scanf("%lld",&a[i]);
	scanf("%lld",&q);
	build(1,0,n+1);
	while(q--)
	{
		int l,r;
		ans=0ull;
		scanf("%lld%lld",&l,&r);
		for(int i=1;i<=n;i++)
		{
			long long maxx=a[i];
			for(int j=l;j<=r;j++)
			{
				for(int k=1;k<=j-2;k++)
					maxx=max(maxx,query(1,0,n+1,max(0ll,i-k),max(0ll,i-1)).vr+a[i]+query(1,0,n+1,min(n+1,i+1),min(n+1,i+j-k-1)).vl);
				maxx=max(maxx,max(query(1,0,n+1,max(i-j+1,0ll),i).vr,query(1,0,n+1,i,min(n+1,i+j-1)).vl));
			}
			ans=(ans^(i*((unsigned long long)maxx)));
		}
		printf("%llu\n",ans);
	}
	return 0;
}
