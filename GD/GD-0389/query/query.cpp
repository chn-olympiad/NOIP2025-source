#include<bits/stdc++.h>
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
#define ll long long
using namespace std;
const ll N=5e4+5;
ll n,a[N],sum[N],l,r;
unsigned ll tot;
ll q;
ll ans[N<<2],lz[N<<2];
void pushup_ans(ll x){ans[x]=max(ans[ls(x)],ans[rs(x)]);}
void pushdown(ll x){
	ans[ls(x)]=max(ans[ls(x)],lz[x]),ans[rs(x)]=max(ans[rs(x)],lz[x]);
	lz[ls(x)]=max(lz[ls(x)],lz[x]),lz[rs(x)]=max(lz[rs(x)],lz[x]);
	lz[x]=-1e14; 
} 
void update(ll x,ll l,ll r,ll L,ll R,ll val){
	if(L<=l&&r<=R){
		ans[x]=max(ans[x],val);
		lz[x]=max(lz[x],val);
		return;
	}
	if(lz[x]!=-1e14) pushdown(x);
	ll mid=(l+r)>>1;
	if(L<=mid) update(ls(x),l,mid,L,R,val);
	if(R>mid) update(rs(x),mid+1,r,L,R,val);
	pushup_ans(x);
}
void clear(ll x,ll l,ll r){
	lz[x]=-1e14;
	if(l==r){
		ans[x]=-1e14;
		return;
	}
	ll mid=(l+r)>>1;
	clear(ls(x),l,mid),clear(rs(x),mid+1,r);
	pushup_ans(x);
	return;
}
unsigned ll get_ans(ll x,ll l,ll r,ll id){
	if(l==r) return ans[x];
	if(lz[x]!=-1e14) pushdown(x);
	ll mid=(l+r)>>1;
	if(id<=mid) return get_ans(ls(x),l,mid,id);
	else return get_ans(rs(x),mid+1,r,id);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	printf("%llu\n",mod);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]),sum[i]=a[i]+sum[i-1];
	if(n<=3000){
		scanf("%lld",&q);
		for(int i=1;i<=q;i++){
			scanf("%lld%lld",&l,&r);
			clear(1,1,n),tot=0;
			for(int j=l;j<=r;j++){
				for(int k=1;k+j-1<=n;k++){
					update(1,1,n,k,k+j-1,sum[k+j-1]-sum[k-1]);
				}
			}
			for(unsigned ll i=1;i<=n;i++) tot=tot^(get_ans(1,1,n,i)*i);
			printf("%llu\n",tot);
		}
	}
	return 0;
} 
