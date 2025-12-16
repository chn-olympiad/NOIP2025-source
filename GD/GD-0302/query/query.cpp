#include <iostream>
#include <cstdio>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ll n,q,a[50001],tmp[50001],tr[200001];
void build(ll rt,ll l,ll r) {
	if(l==r) {
		tr[rt]=tmp[l];
		return;
	}
	ll mid=l+r>>1;
	build(rt<<1,l,mid);
	build(rt<<1|1,mid+1,r);
	tr[rt]=max(tr[rt<<1],tr[rt<<1|1]);
}
ll query(ll rt,ll l,ll r,ll L,ll R) {
	if(L<=l&&r<=R) return tr[rt];
	ll mid=l+r>>1;
	if(R<=mid) return query(rt<<1,l,mid,L,R);
	if(L>mid) return query(rt<<1|1,mid+1,r,L,R);
	return max(query(rt<<1,l,mid,L,R),query(rt<<1|1,mid+1,r,L,R));
}
namespace sol1 {
	ll f[3001][3001];
	void work() {
		for(int i=1;i<=n;++i) {
			for(int j=1;j<i;++j) tmp[j]=-1000000000000000000;
			for(int j=i;j<=n;++j) tmp[j]=a[j]-a[j-i];
			build(1,1,n);
			for(int j=1;j<=n;++j) f[i][j]=query(1,1,n,j,min(i+j-1,(int)n));
		}
		scanf("%lld",&q);
		ll l,r;
		while(q--) {
			scanf("%lld%lld",&l,&r);
			ull ans=0;
			for(int i=1;i<=n;++i) {
				ll mx=f[l][i];
				for(int j=l+1;j<=r;++j) mx=max(mx,f[j][i]);
				ans^=mx*(ull)i;
			}
			printf("%llu\n",ans);
		}
	}
}
namespace sol2 {
	ll f[33][50001];
	void work() {
		for(int i=1;i<=32;++i) {
			for(int j=1;j<i;++j) tmp[j]=-1000000000000000000;
			for(int j=i;j<=n;++j) tmp[j]=a[j]-a[j-i];
			build(1,1,n);
			for(int j=1;j<=n;++j) f[i][j]=query(1,1,n,j,min(i+j-1,(int)n));
		}
		scanf("%lld",&q);
		ll l,r;
		while(q--) {
			scanf("%lld%lld",&l,&r);
			ull ans=0;
			for(int i=1;i<=n;++i) {
				ll mx=f[l][i];
				for(int j=l+1;j<=r;++j) mx=max(mx,f[j][i]);
				ans^=mx*(ull)i;
			}
			printf("%llu\n",ans);
		}
	}
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	freopen("D:\\noip\\down\\query\\query5.in","r",stdin);
//	freopen("D:\\noip\\down\\query\\query5.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;++i) {
		scanf("%lld",&a[i]);
		a[i]+=a[i-1];
	}
	if(n<=3000) sol1::work(); 
	else sol2::work();
	return 0;
}
