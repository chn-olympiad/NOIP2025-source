#include<bits/stdc++.h>
#define N 50007
#define ll long long
#define ull unsigned long long

using namespace std;

int n,q,Q[N],fr,ba;
ll a[N],s[N],val[N];

namespace SGT{
	ll tr[N*4],mx[N*4],tag[N*4];
	#define mid (l+r>>1)
	#define lc (u<<1)
	#define rc (u<<1|1)
	inline void add(int u,ll x) {tr[u]=max(tr[u],mx[u]+x),tag[u]=max(tag[u],x);}
	inline void pushdown(int u) {add(lc,tag[u]),add(rc,tag[u]);}
	void build(int u,int l,int r){
		tr[u]=tag[u]=-1e18;
		if(l==r) return mx[u]=s[l],void();
		build(lc,l,mid),build(rc,mid+1,r);
		mx[u]=max(mx[lc],mx[rc]);
	}
	void mdf(int u,int l,int r,int L,int R,ll x){
		if(l>=L&&r<=R) return add(u,x);
		pushdown(u);
		if(L<=mid) mdf(lc,l,mid,L,R,x);
		if(R>mid) mdf(rc,mid+1,r,L,R,x);
		tr[u]=max(tr[lc],tr[rc]);
	}
	ll query(int u,int l,int r,int L,int R){
		if(l>=L&&r<=R) return tr[u];
		pushdown(u);
		if(R<=mid) return query(lc,l,mid,L,R);
		if(L>mid) return query(rc,mid+1,r,L,R);
		return max(query(lc,l,mid,L,R),query(rc,mid+1,r,L,R));
	}
	#undef mid
	#undef lc
	#undef rc
}

int main()
{
	freopen("query.in","r",stdin),freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
	scanf("%d",&q);
	while(q--){
		int l,r;scanf("%d%d",&l,&r);
		if(l==r){
			for(int i=1;i<=n-l+1;i++) val[i]=s[i+l-1]-s[i-1];
			fr=1,ba=0;
			ull Ans=0;
			for(int i=1;i<=n;i++){
				while(fr<=ba&&Q[fr]<i-l+1) fr++;
				if(i<=n-l+1){
					while(fr<=ba&&val[Q[ba]]<=val[i]) ba--;
					Q[++ba]=i;
				}
				ll ans=val[Q[fr]];
				Ans^=(ull)ans*i;
			}
			printf("%llu\n",Ans);continue;
		}
		SGT::build(1,1,n);
		ull Ans=0;
		for(int i=1;i<=n;i++){
			if(i+l-1<=n) SGT::mdf(1,1,n,i+l-1,min(i+r-1,n),-s[i-1]);
			ll ans=SGT::query(1,1,n,i,n);
			Ans^=(ull)ans*i;
		}
		printf("%llu\n",Ans);
	}
	return 0;
}
