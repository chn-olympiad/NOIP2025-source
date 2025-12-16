#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned ll
#define eb emplace_back
#define rep(i,x,y) for(int i=x;i<=y;i++)
#define per(i,y,x) for(int i=y;i>=x;i--)
#define debug(...) fprintf(stderr,__VA_ARGS__)
bool memst;
namespace cyzz
{
	#define N 3005
	#define inf (ll)(1e18)
	int n,q,a[N];
	ll pre[N];
	ll f[N][N];
	struct SGT1
	{
		ll tr[N<<2],id;
		void build(int p,int l,int r)
		{
			tr[p]=-inf;if(l==r) return ;
			int mid=(l+r)>>1;build(p<<1,l,mid);build(p<<1|1,mid+1,r);
		}
		void upd(int p,int l,int r,int x,int y,ll z)
		{
			if(x<=l&&y>=r) return tr[p]=max(tr[p],z),void();
			int mid=(l+r)>>1;
			if(x<=mid) upd(p<<1,l,mid,x,y,z);
			if(y>mid) upd(p<<1|1,mid+1,r,x,y,z);
		}
		void push(int p,int l,int r)
		{
			if(l==r) return f[l][id]=tr[p],void();int mid=(l+r)>>1;
			tr[p<<1]=max(tr[p<<1],tr[p]);tr[p<<1|1]=max(tr[p<<1|1],tr[p]);
			push(p<<1,l,mid);push(p<<1|1,mid+1,r);
		}
	}T1;
	struct SGT2
	{
		ll tr[N<<2],id;
		void build(int p,int l,int r)
		{
			if(l==r) return tr[p]=f[id][l],void();
			int mid=(l+r)>>1;build(p<<1,l,mid);build(p<<1|1,mid+1,r);
			tr[p]=max(tr[p<<1],tr[p<<1|1]);
		}
		ll qry(int p,int l,int r,int x,int y)
		{
			if(x<=l&&y>=r) return tr[p];int mid=(l+r)>>1;ll ret=-inf;
			if(x<=mid) ret=max(ret,qry(p<<1,l,mid,x,y));
			if(y>mid) ret=max(ret,qry(p<<1|1,mid+1,r,x,y));
			return ret;
		}
	}T2;
	struct QUE{int l,r;}b[N];
	ll ans[512][N];
	void MAIN()
	{
		scanf("%d",&n);
		rep(i,1,n) scanf("%d",&a[i]),pre[i]=pre[i-1]+a[i];
		rep(len,1,n)
		{
			T1.id=len;T1.build(1,1,n);
			rep(l,1,n-len+1)
				T1.upd(1,1,n,l,l+len-1,pre[l+len-1]-pre[l-1]);
			T1.push(1,1,n);
		}
		int q;scanf("%d",&q);
		rep(i,1,q) scanf("%d%d",&b[i].l,&b[i].r);
		rep(i,1,n)
		{
			T2.id=i;T2.build(1,1,n);
			rep(j,1,q) ans[j][i]=T2.qry(1,1,n,b[j].l,b[j].r);
		}
		rep(id,1,q)
		{
			int l,r;scanf("%d%d",&l,&r);
			ull Ans=0;
			rep(i,1,n) Ans^=(ull)(i*ans[id][i]);
			printf("%llu\n",Ans);
		}
	}
}bool memed;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cyzz::MAIN();
	debug("%.2lfms %.2lfMB",1000.0*clock()/CLOCKS_PER_SEC,
		abs(&memst-&memed)/1024./1024);
}