#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int maxN=3005;
const int maxn=5e4+5;
int n,Q;ll a[maxn],sum[maxn];
ll g[maxN][maxN];
ll f[maxn][35];
struct SegTree{
	ll mx;
}t[maxn<<2];
#define lson p<<1,l,mid
#define rson p<<1|1,mid+1,r
inline int ls(int p){return p<<1;}
inline int rs(int p){return p<<1|1;}
inline void build(int p,int l,int r){
	t[p].mx=-1e18;
	if(l==r) return;
	int mid=(l+r)>>1;
	build(lson);build(rson);
}
inline void Pushdown(int p){
	if(t[p].mx==-1e18) return;
	int l=ls(p),r=rs(p);
	t[l].mx=max(t[l].mx,t[p].mx);
	t[r].mx=max(t[r].mx,t[p].mx);
	t[p].mx=-1e18;
}
inline void Modify(int p,int l,int r,int lx,int rx,ll v){
	if(lx<=l&&rx>=r){
		t[p].mx=max(t[p].mx,v);
		return;
	}
	Pushdown(p);
	int mid=(l+r)>>1;
	if(lx<=mid) Modify(lson,lx,rx,v);
	if(rx>mid) Modify(rson,lx,rx,v);
}
inline ll Query(int p,int l,int r,int x){
	if(l==r) return t[p].mx;
	Pushdown(p);
	int mid=(l+r)>>1;
	return x<=mid?Query(lson,x):Query(rson,x);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	cerr<<(&_1-&_2)/1048576.0;
	scanf("%d",&n);
	for(int i=1;i<=n;++i){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	if(n<=3000){
		for(int i=1;i<=n;++i){
			for(int L=1;L<=n;++L){
				g[i][L]=-1e18;
				for(int j=max(1,i-L+1);j<=i&&j+L-1<=n;++j){
					g[i][L]=max(g[i][L],sum[j+L-1]-sum[j-1]);
				}
			}
		}
		scanf("%d",&Q);for(int l,r;Q;--Q){
			scanf("%d%d",&l,&r);
			ull ans=0;
			for(int i=1;i<=n;++i){
				ll res=-1e18;
				for(int L=l;L<=r;++L){
					res=max(res,g[i][L]);
				}
				ull o=res;
				ans^=(1ull*i*o);
			}
			printf("%llu\n",ans);
		}
		return 0;
	}
	for(int i=1;i<=n;++i){
		for(int L=1;L<=32;++L){
			f[i][L]=-1e18;
			for(int j=max(1,i-L+1);j<=i&&j+L-1<=n;++j){
				f[i][L]=max(f[i][L],sum[j+L-1]-sum[j-1]);
			}
		}
	}
	scanf("%d",&Q);for(int l,r;Q;--Q){
		scanf("%d%d",&l,&r);
		ull ans=0;
		if(l==r){
			build(1,1,n);
			ll now=sum[l-1];
			int lx=0,rx=l-1;
			for(;rx<n;){
				now-=a[lx];now+=a[rx+1];
				++lx;++rx;
				Modify(1,1,n,lx,rx,now);
			}
			for(int i=1;i<=n;++i){
				ll res=Query(1,1,n,i);
				ull o=res;
				ans^=(1ull*i*o);
			}
			printf("%llu\n",ans);
			continue;
		}
		for(int i=1;i<=n;++i){
			ll res=-1e18;
			for(int L=l;L<=r;++L){
				res=max(res,f[i][L]);
			}
			ull o=res;
			ans^=(1ull*i*o);
		}
		printf("%llu\n",ans);
	}
	return 0;
}
/*
Goodbye,OI.
Goodbye,SuperCowHorse.
*/
