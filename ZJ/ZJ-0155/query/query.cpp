#include<iostream>
#include<cstdio>
#include<algorithm>
#define ull unsigned long long
using std::cin;using std::cout;
constexpr int N=50004,M=200005;
constexpr long long inf=1e18;
int n,a[N],q,j,l,r;
long long s[N];
ull ans;
struct SegmentTree{
	#define ls (p<<1)
	#define rs (p<<1|1)
	#define mid ((l+r)>>1)
	long long g[M],tag[M];
	inline void pushup(int p){g[p]=std::max(g[ls],g[rs]);}
	inline void pushdown(int p){
		g[ls]=std::max(g[ls],tag[p]);g[rs]=std::max(g[rs],tag[p]);
		tag[ls]=std::max(tag[ls],tag[p]);tag[rs]=std::max(tag[rs],tag[p]);
		tag[p]=-inf;
	}
	inline void clear(int l,int r,int p){
		g[p]=tag[p]=-inf;
		if(l==r) return ;
		clear(l,mid,ls);clear(mid+1,r,rs);
	}
	inline void update(int l,int r,int x,int y,int p,long long k){
		if(x<=l&&r<=y){g[p]=std::max(g[p],k);tag[p]=std::max(tag[p],k);return ;}
		pushdown(p);
		if(x<=mid) update(l,mid,x,y,ls,k);
		if(mid<y) update(mid+1,r,x,y,rs,k);
		pushup(p);
	}
	inline int query(int l,int r,int x,int p){
		if(l==r) return g[p];
		pushdown(p);
		if(x<=mid) return query(l,mid,x,ls);
		return query(mid+1,r,x,rs);
	}
}seg;
namespace sub1{
	signed main(){
		for(;q--;cout<<ans<<'\n'){
			cin>>l>>r;ans=0;
			seg.clear(1,n,1);
			for(int k=l;k<=r;++k)
				for(int i=1;i<=n-k+1;++i)
					seg.update(1,n,i,i+k-1,1,s[i+k-1]-s[i-1]);
			for(int i=1;i<=n;++i) ans^=(ull)i*(ull)seg.query(1,n,i,1);
		}
		return 0;
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	cin>>n;for(int i=1;i<=n;++i){cin>>a[i];s[i]=s[i-1]+a[i];}cin>>q;
	if(q==1) return sub1::main();
	return sub1::main();
}
