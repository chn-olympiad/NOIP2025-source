#include<bits/stdc++.h>
using namespace std;
#define int long long
int in()
{
	int k=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9')k=k*10+c-'0',c=getchar();
	return k*f;
}
void out(__int128 x)
{
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else out(x/10),putchar(x%10+'0');
}
const int N=5e4+10,inf=1e18;
struct Seg
{
	struct node{int l,r,maxx,tag;}tr[N<<2];
	#define lc (x<<1)
	#define rc (x<<1|1)
	void pushup(int x){tr[x].maxx=max(tr[lc].maxx,tr[rc].maxx);}
	void build(int x,int l,int r)
	{
		tr[x].l=l,tr[x].r=r;
		if(l==r)return;
		int mid=(l+r)>>1;
		build(lc,l,mid),build(rc,mid+1,r),pushup(x);
	}
	void set(int x,int v){tr[x].tag+=v,tr[x].maxx+=v;}
	void pushdown(int x)
	{
		if(!tr[x].tag)return;
		set(lc,tr[x].tag),set(rc,tr[x].tag),tr[x].tag=0;
	}
	void modify(int x,int l,int r,int v)
	{
		if(tr[x].l>r||tr[x].r<l)return;
		if(l<=tr[x].l&&tr[x].r<=r)return set(x,v);
		pushdown(x),modify(lc,l,r,v),modify(rc,l,r,v),pushup(x);
	}
	int query(int x,int l,int r)
	{
		if(tr[x].l>r||tr[x].r<l)return -inf;
		if(l<=tr[x].l&&tr[x].r<=r)return tr[x].maxx;
		pushdown(x);
		return max(query(lc,l,r),query(rc,l,r));
	}
}T;
int a[N];
signed main()
{
//	system("fc query2.ans query.out");return 0;
	freopen("query.in","r",stdin),freopen("query.out","w",stdout);
	int n=in();
	for(int i=1;i<=n;i++)a[i]=in();
	T.build(1,1,n);
	__int128 pw=1;
	for(int i=1;i<=64;i++)pw<<=1;
	int q=in();
	while(q--)
	{
		int l=in(),r=in();
		__int128 res=0;
		for(int i=1;i<=n;i++)
		{
			int ans=-inf;
//			cerr<<i<<" ###\n";
			for(int j=max(1ll,i-r+1);j<i;j++)T.modify(1,max(1ll,i-r+1),j,a[j]);
			for(int rr=i;rr<=min(n,i+r-1);rr++)
			{
				T.modify(1,1,rr,a[rr]);
				int ql=max(1ll,rr-r+1),qr=min(i,rr-l+1);
//				cerr<<ql<<" "<<qr<<" : ";
//				cerr<<T.query(1,ql,qr)<<"\n";
				ans=max(ans,T.query(1,ql,qr));
			}
			for(int rr=i;rr<=i+r-1;rr++)T.modify(1,1,rr,-a[rr]);
			for(int j=max(1ll,i-r+1);j<i;j++)T.modify(1,max(1ll,i-r+1),j,-a[j]);
//			cerr<<i<<" ans = "<<ans<<'\n';
			__int128 k;
			if(ans>=0)k=ans;
			else k=pw+ans;
			res^=((__int128)i*k%pw);
		}
		out(res),putchar('\n');
	}
	return 0;
}
