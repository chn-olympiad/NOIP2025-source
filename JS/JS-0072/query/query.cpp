#include<stdio.h>
#include<algorithm>

using namespace std;

#define ll long long
#define ull unsigned long long

const int N=50005;
const ll INF=90000000000000007ll;

int n,q,t[N],tg[N<<2];
ll a[N],mx[N<<2],mn[N<<2],z[N<<2];
ull ans;

#define mid (l+r>>1)
#define ls (x<<1)
#define rs (x<<1|1)

void build(int x,int l,int r){
	mx[x]=-INF,tg[x]=0;

	if(l<r){
		build(ls,l,mid);
		build(rs,mid+1,r);
		mn[x]=min(mn[ls],mn[rs]);
	}else mn[x]=a[l];
}

inline void tag(int x,ll v){
	mx[x]=max(mx[x],v-mn[x]);

	if(tg[x]) z[x]=max(z[x],v);
	else tg[x]=1,z[x]=v;
}

inline void pushdown(int x){
	if(tg[x]){
		tag(ls,z[x]);
		tag(rs,z[x]);
		tg[x]=0;
	}
}

inline void pushup(int x){mx[x]=max(mx[ls],mx[rs]);}

void update(int x,int l,int r,int L,int R,ll v){
	if(L>R) return ;
	if(L<=l&&r<=R) return tag(x,v);

	pushdown(x);

	if(L<=mid) update(ls,l,mid,L,R,v);
	if(R>mid) update(rs,mid+1,r,L,R,v);

	pushup(x);
}

ll query(int x,int l,int r,int L,int R){
	if(L>R) return -INF;
	if(L<=l&&r<=R) return mx[x];

	pushdown(x);

	if(L>mid) return query(rs,mid+1,r,L,R);
	if(R<=mid) return query(ls,l,mid,L,R);

	return max(query(ls,l,mid,L,R),query(rs,mid+1,r,L,R));
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	int i,l,r;
	scanf("%d",&n);

	for(i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		a[i]+=a[i-1];
	}

	scanf("%d",&q);

	while(q--){
		scanf("%d%d",&l,&r);
		build(1,0,n);
		ans=0;

		for(i=n;i;i--){
			if(i>=l) update(1,0,n,max(0,i-r),i-l,a[i]);

			ans^=1llu*i*query(1,0,n,0,i-1);
		}

		printf("%llu\n",ans);
	}

	return 0;
}