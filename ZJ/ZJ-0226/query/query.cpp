#include<bits/stdc++.h>
#define ull unsigned long long
#define int long long
#define N 10005
using namespace std;
int n,q,L,R,a[N],b[N],c[N];
struct node{ int l,r,la,ma; }t[N<<3];
ull ans;
void build(int rt,int l,int r)
{
	t[rt].l=l,t[rt].r=r,t[rt].ma=-5e9,t[rt].la=-5e9;
	if(l==r) { c[l]=rt; return; }
	int mid=(l+r)>>1;
	build(rt<<1,l,mid); build(rt<<1|1,mid+1,r);
}
void push_down(int rt)
{
	int x=t[rt].la; t[rt].la=-5e9;
	t[rt<<1].ma=max(t[rt<<1].ma,x);
	t[rt<<1].la=max(t[rt<<1].la,x);
	t[rt<<1|1].ma=max(t[rt<<1|1].ma,x);
	t[rt<<1|1].la=max(t[rt<<1|1].la,x);
}
void add(int rt,int l,int r,int x)
{
	if(l<=t[rt].l && t[rt].r<=r) { t[rt].ma=max(t[rt].ma,x); t[rt].la=max(t[rt].la,x); return; }
	if(l>t[rt].r || r<t[rt].l) return; if(t[rt].l!=t[rt].r) push_down(rt);
	add(rt<<1,l,r,x); add(rt<<1|1,l,r,x);
	t[rt].ma=max(t[rt<<1].ma,t[rt<<1|1].ma);
}
void query(int rt)
{
	if(t[rt].l==t[rt].r) return;
	push_down(rt);
	query(rt<<1); query(rt<<1|1);
	t[rt].ma=max(t[rt<<1].ma,t[rt<<1|1].ma);
}
int get(int id,int L,int R)
{
	int ma=-5e9;
	for(int i=max(1ll,id-R+1);i<=id;i++)
		for(int j=L;j<=R && i+j-1<=n;j++)
			if(i+j-1>=id) ma=max(ma,(b[i+j-1]-b[i-1]));
	return ma;
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n); 
	for(int i=1;i<=n;i++) scanf("%lld",a+i),b[i]=(b[i-1]+a[i]);
	build(1,1,n);
	scanf("%lld",&q);
	while(q--)
	{
		scanf("%lld%lld",&L,&R);
		if(n<=500)
		{
			ans=0;// cout<<"#";
			for(int i=1;i<=n;i++) ans^=(ull)(get(i,L,R)*i);
			cout<<ans<<"\n"; continue; 
		}
		for(int i=1;i<=n+1;i++) t[i].la=t[i].ma=-5e9;
		for(int i=L;i<=R;i++)
			for(int j=i;j<=n;j++) add(1,j-i+1,j,b[j]-b[j-i]);
		query(1); ans=0;
		for(int i=1;i<=n;i++) ans^=(ull)(t[c[i]].ma*i);
		cout<<ans<<"\n";
	}
	return 0;
}