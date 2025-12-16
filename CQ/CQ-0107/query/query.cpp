#include<bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
typedef std::pair<ll,ll> pll;
using namespace std;
inline ll read(){ll x=0,f=1;char c=getchar();while(c<'0'||c>'9')f^=(c=='-'),c=getchar();while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c^'0'),c=getchar();return f?x:-x;}
inline void write(ll x){printf("%lld\n",x);}
#define dbg(x) (cout<<#x<<": "<<x<<'\n')
mt19937_64 rnd(time(0));
namespace tobe{
	const ll maxn=5e4+5,maxk=3e3+5,mod=998244353,inf=(1e10)*-1;
	ll n,q,a[maxn],pre[maxn][33][33];
	struct node{
		ll l,r,mx,mn,tag;
	}t[maxk<<2];
	#define ls (x<<1)
	#define rs (x<<1|1)
	#define mid ((t[x].l+t[x].r)>>1)
	inline void build(ll x,ll l,ll r){
		t[x].l=l,t[x].r=r,t[x].mx=t[x].mn=t[x].tag=inf;
		if(l==r)return;
		build(ls,l,mid),build(rs,mid+1,r);
	}
	inline void pushdown(ll x){
		if(t[x].tag==inf)return;
		t[ls].mx=t[ls].mn=t[rs].mx=t[rs].mn=t[ls].tag=t[rs].tag=t[x].tag;
		t[x].tag=inf;
	}
	inline void update(ll x,ll l,ll r,ll k){
		if(t[x].mn>=k)return;
		if(l<=t[x].l&&t[x].r<=r&&t[x].mx<=k){
			return t[x].mx=t[x].mn=t[x].tag=k,void();
		}
		pushdown(x);
		if(l<=mid)update(ls,l,r,k);
		if(r>mid)update(rs,l,r,k);
		t[x].mx=max(t[ls].mx,t[rs].mx);
		t[x].mn=min(t[ls].mn,t[rs].mn);
	}
	inline ll query(ll x,ll pos){
		if(t[x].l==t[x].r)return t[x].mx;
		pushdown(x);
		if(pos<=mid)return query(ls,pos);
		else return query(rs,pos);
	}
	inline void mian(){
		n=read();
		for(ll i=1;i<=n;++i)a[i]=a[i-1]+read();
		for(ll i=1;i<=n;++i){
			for(ll j=1;j<=32&&j<=n;++j){
				ll mx=INT_MIN;
				for(ll k=max(1ll,i-j+1);k+j-1<=n&&k<=i;++k){
					mx=max(mx,a[k+j-1]-a[k-1]);
				}
				pre[i][j][j]=mx;
				for(ll k=j-1;k>=1;--k)pre[i][k][j]=max(pre[i][k+1][j],pre[i][k][k]);
			}
		}
		q=read();
		while(q--){
			ll l=read(),r=read();
			if(r<=32){
				ull ans=0;
				for(ll i=1;i<=n;++i){
					ull p=pre[i][l][r];p*=i;
					ans^=p;
				}
				printf("%llu\n",ans);continue;
			}
			build(1,1,n);
			for(ll len=l;len<=r;++len){
				for(ll i=1,j=i+len-1;j<=n;++i,++j){
					ll now=a[j]-a[i-1];
					update(1,i,j,now);
				}
			}
			ull ans=0;
			for(ll i=1;i<=n;++i){
				ull p=query(1,i);p*=i;
				ans^=p;
			}
			printf("%llu\n",ans);
		}
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ll t=1;
	while(t--)tobe::mian();
	return 0;
}