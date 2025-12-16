#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=4e5+10,M=3010,inf=-0x3f3f3f3f3f3f3f3f,C=35;
ll sum[N],a[N],n,m,l[N],r[N],maxv=0;
vector<ll>c[N];
unsigned long long res=0;
struct SEG {
	ll tr[4*N],tr1[4*N];
	void pushup(ll u) {
		tr[u]=max(tr[u<<1],tr[u<<1|1]);
	}
	void pushdown(ll u) {
		if(tr1[u]!=inf) {
			tr1[u<<1]=max(tr1[u<<1],tr1[u]);
			tr[u<<1]=max(tr[u<<1],tr1[u]);
			tr1[u<<1|1]=max(tr1[u<<1|1],tr1[u]);
			tr[u<<1|1]=max(tr[u<<1|1],tr1[u]);
		}
	}
	void reset(ll u,ll l,ll r) {
		tr[u]=tr1[u]=inf;
		if(l==r) return ;
		ll mid=(l+r)>>1;
		reset(u<<1,l,mid),reset(u<<1|1,mid+1,r);
	}
	void set(ll u,ll l,ll r) {
		if(l==r) {
			c[l].push_back(tr[u]);
			return ;
		}
		pushdown(u);
		ll mid=(l+r)>>1;
		set(u<<1,l,mid),set(u<<1|1,mid+1,r);
	}
	void modify(ll u,ll l,ll r,ll L,ll R,ll k) {
		if(l>r||r<L||l>R) return ;
		if(L<=l&&r<=R) {
			tr[u]=max(tr[u],k);
			tr1[u]=max(tr1[u],k);
			return ;
		}
		pushdown(u);
		ll mid=(l+r)>>1;
		if(L<=mid) modify(u<<1,l,mid,L,R,k);
		if(R>mid) modify(u<<1|1,mid+1,r,L,R,k);
		pushup(u);
	}
	void clac(ll u,ll l,ll r) {
		if(l==r) {
			res=res^(l*tr[u]);
			return ;
		}
		pushdown(u);
		ll mid=(l+r)>>1;
		clac(u<<1,l,mid),clac(u<<1|1,mid+1,r);
	}
} T;
struct SEG1 {
	ll tr[4*M];
	void pushup(ll u) {
		tr[u]=max(tr[u<<1],tr[u<<1|1]);
	}
	void reset(ll u,ll l,ll r,ll k) {
		if(l==r) {
			tr[u]=c[k][l-1];
			return ;
		}
		ll mid=(l+r)>>1;
		reset(u<<1,l,mid,k),reset(u<<1|1,mid+1,r,k);
		pushup(u);
	}
	ll query(ll u,ll l,ll r,ll L,ll R) {
		if(l>r||r<L||l>R) return inf;
		if(L<=l&&r<=R) {
			return tr[u];
		}
		ll mid=(l+r)>>1,ans=inf;
		if(L<=mid) ans=query(u<<1,l,mid,L,R);
		if(R>mid) ans=max(ans,query(u<<1|1,mid+1,r,L,R));
		return ans;
	}
} R[M];
struct SEG2 {
	ll tr[4*C];
	void pushup(ll u) {
		tr[u]=max(tr[u<<1],tr[u<<1|1]);
	}
	void reset(ll u,ll l,ll r,ll k) {
		if(l==r) {
			tr[u]=c[k][l-1];
			return ;
		}
		ll mid=(l+r)>>1;
		reset(u<<1,l,mid,k),reset(u<<1|1,mid+1,r,k);
		pushup(u);
	}
	ll query(ll u,ll l,ll r,ll L,ll R) {
		if(l>r||r<L||l>R) return inf;
		if(L<=l&&r<=R) {
			return tr[u];
		}
		ll mid=(l+r)>>1,ans=inf;
		if(L<=mid) ans=query(u<<1,l,mid,L,R);
		if(R>mid) ans=max(ans,query(u<<1|1,mid+1,r,L,R));
		return ans;
	}
} R1[N];
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>n;
	for(ll i=1; i<=n; i++) {
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>m;
	bool flag=0;
	for(ll i=1; i<=m; i++) {
		cin>>l[i]>>r[i];
		if(l[i]!=r[i]) flag=1;
		maxv=max(maxv,r[i]);
	}
	if(!flag) {
		for(ll i=1; i<=m; i++) {
			T.reset(1,1,n);
			ll len=l[i];
			for(ll j=1; j+len-1<=n; j++) {
				T.modify(1,1,n,j,j+len-1,sum[j+len-1]-sum[j-1]);
			}
			res=0;
			T.clac(1,1,n);
			cout<<res<<"\n";
		}
	} else {
		for(ll len=1; len<=maxv; len++) {
			T.reset(1,1,n);
			for(ll i=1; i+len-1<=n; i++) {
				T.modify(1,1,n,i,i+len-1,sum[i+len-1]-sum[i-1]);
			}
			T.set(1,1,n);
		}
		if(maxv<=32) {
			for(ll i=1; i<=n; i++) {
				R1[i].reset(1,1,maxv,i);
			}
		} else {
			for(ll i=1; i<=n; i++) {
				R[i].reset(1,1,maxv,i);
			}
		}
		for(ll i=1; i<=m; i++) {
			res=0;
			if(maxv<=32) {
				for(ll j=1; j<=n; j++) {
					res=(res^(j*R1[j].query(1,1,maxv,l[i],r[i])));
				}
			} else {
				for(ll j=1; j<=n; j++) {
					res=(res^(j*R[j].query(1,1,maxv,l[i],r[i])));
				}
			}
			cout<<res<<"\n";
		}
	}
	return 0;
}
//4
//2 4 -5 1
//3
//1 2
//3 4
//1 4
