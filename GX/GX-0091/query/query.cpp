#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
const int maxn=5e4+10;
int n,a[maxn],q,L,R,k[maxn],p[maxn];
struct tree{
	int l,r,val,tag;
}tr[maxn<<2];
void push_up(int p){
	tr[p].val=max(tr[p<<1].val,tr[p<<1|1].val);
}
void build(int p,int l,int r){
	tr[p].l=l,tr[p].r=r;
	tr[p].tag=LONG_LONG_MIN;
	if(l==r){
		tr[p].val=LONG_LONG_MIN;
		return;
	}
	int mid=(l+r)>>1;
	build(p<<1,l,mid);
	build(p<<1|1,mid+1,r);
	push_up(p);
}
void push_down(int p){
	if(tr[p].tag!=LONG_LONG_MIN){
		tr[p<<1].tag=max(tr[p<<1].tag,tr[p].tag);
		tr[p<<1].val=max(tr[p<<1].val,tr[p].tag);
		tr[p<<1|1].tag=max(tr[p<<1|1].tag,tr[p].tag);
		tr[p<<1|1].val=max(tr[p<<1|1].val,tr[p].tag);
		tr[p].tag=LONG_LONG_MIN;
	}
}
void update(int p,int l,int r,int v){
	if(l<=tr[p].l&&tr[p].r<=r){
		tr[p].tag=max(tr[p].tag,v);
		tr[p].val=max(tr[p].val,v);
		return;
	}
	push_down(p);
	int mid=(tr[p].l+tr[p].r)>>1;
	if(mid>=l)
		update(p<<1,l,r,v);
	if(mid<r)
		update(p<<1|1,l,r,v);
	push_up(p);
}
int query(int p,int x){
	if(tr[p].l==tr[p].r)
		return tr[p].val;
	push_down(p);
	int mid=(tr[p].l+tr[p].r)>>1;
	if(mid>=x)
		return query(p<<1,x);
	else return query(p<<1|1,x);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)
		scanf("%lld",&a[i]),a[i]+=a[i-1];
	scanf("%lld",&q);
	while(q--){
		ull ans=0;
		build(1,1,n);
		scanf("%lld%lld",&L,&R);
		for(int len=L;len<=R;len++)
			for(int i=1;i+len-1<=n;i++)
				update(1,i,i+len-1,a[i+len-1]-a[i-1]);
		for(int i=1;i<=n;i++)
			ans^=i*query(1,i);
		printf("%llu\n",ans);
	}
	return 0;
}
//xin hao bu yong afo le,zhi shao zai 130pts wang shang
