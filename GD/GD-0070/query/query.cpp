#include <bits/stdc++.h>
using namespace std;
using u64=unsigned long long;
using ll=long long;
const int N=5e4,Q=1024;
const ll inf=1ll<<60;
int n,q,a[N+2],L,R;
struct Query { int l,r; } f[Q+2];
ll s[N+2],c[N+2],g[N+2];
struct Ele { ll x,y; } que[N+2];
void solve(int l,int r) {
	if(r-l+1<L) return ;
	int mid=(l+r)/2;
	for(int i=r-L+1,h=1,t=0; i>=l; --i) {
		if(i+L-1>mid) {
			while(h<=t&&que[t].x<=s[i+L-1]) --t;
			que[++t]={s[i+L-1],i+L-1};
		}
		if(i+R-1<=mid) break;
		while(h<=t&&que[h].y>=i+R) ++h;
		if(i<=mid&&h<=t) g[i]=que[h].x-s[i-1];
	}
	ll maxn=-inf;
	for(int i=l; i<=mid; ++i) {
		if(i+L-1<=r&&i+R-1>mid) maxn=max(maxn,g[i]);
		c[i]=max(c[i],maxn);
	}
	for(int i=l+L-1,h=1,t=0; i<=r; ++i) {
		if(i-L+1<=mid) {
			while(h<=t&&que[t].x>=s[i-L]) --t;
			que[++t]={s[i-L],i-L};
		}
		if(i-R+1>mid) break;
		while(h<=t&&que[h].y<i-R) ++h;
		if(i>mid&&h<=t) g[i]=s[i]-que[h].x;
	}
	maxn=-inf;
	for(int i=r; i>mid; --i) {
		if(i-L+1>=l&&i-R+1<=mid) maxn=max(maxn,g[i]);
		c[i]=max(c[i],maxn);
	}
	solve(l,mid);
	solve(mid+1,r);
}
void init(int l,int r) {
	L=l,R=r;
	memset(c,0xc0,n+2<<3);
	if(L==1) {
		for(int i=1; i<=n; ++i) c[i]=a[i];
		++L;
	}
	if(L<=R) solve(1,n);
}
u64 calc() {
	u64 res=0;
	for(int i=1; i<=n; ++i) res^=i*u64(c[i]);
	return res;
}
void initA(int x) {
	for(int i=1,h=1,t=0; i<=n; ++i) {
		if(i+x-1<=n) {
			ll c=s[i+x-1]-s[i-1];
			while(h<=t&&que[t].x<=c) --t;
			que[++t]={c,i};
		}
		while(h<=t&&que[h].y+x<=i) ++h;
		c[i]=que[h].x;
	}
}
namespace sub0 {
	bool fit() {
		for(int i=1; i<=q; ++i) if(f[i].l!=f[i].r) return 0;
		return 1;
	}
	void solve() {
		for(int t=1; t<=q; ++t) {
			initA(f[t].l);
			cout<<calc()<<'\n';
		}
	}
}
namespace sub1 {
	bool fit() {
		for(int i=1; i<=q; ++i) if(f[i].r>32) return 0;
		return 1;
	}
	ll g[N+2][33][33];
	void solve() {
		int m=min(32,n);
		for(int i=1; i<=m; ++i) {
			initA(i);
			for(int j=1; j<=n; ++j) g[j][i][i]=c[j];
		}
		for(int i=1; i<=n; ++i) {
			for(int j=1; j<=m; ++j)
				for(int k=j+1; k<=m; ++k)
					g[i][j][k]=max(g[i][j][k-1],g[i][k][k]);
		}
		for(int i=1; i<=q; ++i) {
			for(int j=1; j<=n; ++j) c[j]=g[j][f[i].l][f[i].r];
			cout<<calc()<<'\n';
		}
	}
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	for(int i=1; i<=n; ++i) cin>>a[i];
	for(int i=1; i<=n; ++i) s[i]=s[i-1]+a[i];
	cin>>q;
	for(int i=1; i<=q; ++i) cin>>f[i].l>>f[i].r;
	if(sub0::fit()) return sub0::solve(),0;
	else if(sub1::fit()) return sub1::solve(),0;
	else {
		for(int t=1; t<=q; ++t) {
			u64 ans=0;
			// for(int i=1; i<=n; ++i) cout<<c[i]<<' ';
			// cout<<'\n';
			init(f[t].l,f[t].r);
			cout<<calc()<<'\n';
		}
	}
	return 0;
}