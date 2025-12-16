#include<bits/stdc++.h>
# define Maxn 50005
# define ll long long
using namespace std;
int n,q;
ll a[Maxn],d[Maxn],k[Maxn],l,r;
ll ans;
struct Node{ll s=1e18;}tr[Maxn<<2];
void build(int rt,int l,int r) {
	if(l==r) {
		tr[rt].s=d[l];
		return ;
	} 
	int mid=(l+r)>>1;
	build(rt<<1,l,mid);
	build(rt<<1|1,mid+1,r);
	tr[rt].s=min(tr[rt<<1].s,tr[rt<<1|1].s);
}
ll query(int rt,int l,int r,int L,int R) {
	if(L<=l&&r<=R) return tr[rt].s;
	int mid=(l+r)>>1;
	ll res=1e18;
	if(L<=mid) res=min(res,query(rt<<1,l,mid,L,R));
	if(R>mid) res=min(res,query(rt<<1|1,mid+1,r,L,R));
	return res;
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	scanf("%lld",&a[i]),d[i]=d[i-1]+a[i];
	scanf("%d",&q);
	build(1,0,n);
	while(q--) {
		scanf("%lld%lld",&l,&r),ans=0;
		for(ll i=1;i<=n;i++) {
			k[i]=-1e18;
			for(ll R=i;R<=n;R++) {
				ll sl=R-r+1,sr=R-l+1;
				if(sr<=0) continue;
				if(sl>i) continue;
				sl=max(sl,1ll);sr=min(sr,i);
				sl--,sr--;
				k[i]=max(k[i],d[R]-query(1,0,n,sl,sr));
			}ans^=1ll*i*k[i];
		}printf("%lld\n",ans);
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
