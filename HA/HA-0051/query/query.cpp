#include<bits/stdc++.h>
#define ll long long
#define dou double
#define mk make_pair
#define fi first
#define se second
#define pii pair<long long ,long long>
#define ull unsigned long long
#define ls (p<<1)
#define rs (p<<1|1)
#define mid ((l+r)>>1)
using namespace std;

inline ll read() {
	ll f = 1,x = 0;
	char c = getchar();
	while(c<'0'||c>'9') {
		if(c == '-') f = -f;
		c = getchar();
	}
	while(c>='0'&&c<='9') {
		x = x * 10 + c - '0';
		c = getchar();
	}
	return f * x;
}
void write(ll n) {
	if(n<0) {
		putchar('-');
		write(-1 * n);
		return ;
	}
	if(n>9) write(n/10);
	putchar('0' + n%10);
}
inline void writen(ll n) {
	write(n);
	putchar('\n');
}
inline void write_(ll n) {
	write(n);
	putchar(' ');
}
const ll mod = (1<<64),N = 5e4 + 10;
ll a[N],sum[N];
ll n,q;
struct sgtree {
	struct tree {
		ll v,l,r,p;
	}tr[N<<2];
	inline void pushup(ll p) {
		if(tr[ls].v > tr[rs].v) {
			tr[p].v = tr[ls].v;
			tr[p].p = tr[ls].p;
		}
		else {
			tr[p].v = tr[rs].v;
			tr[p].p = tr[rs].p;
		}
	}
	void build(ll p,ll l,ll r) {
		tr[p].l = l,tr[p].r = r;
		if(l == r) {
			tr[p].v = sum[l];
			tr[p].p = l;
			return ;
		}
		build(ls,l,mid);
		build(rs,mid+1,r);
		pushup(p);
	}
	pii ask(ll p,ll l,ll r,ll sl,ll sr) {
		if(l >= sl&&r <= sr) {
			return mk(tr[p].v,tr[p].p);
		}
		pii res = mk(-1e18,-1);
		if(sl <= mid) {
			res = ask(ls,l,mid,sl,sr);
		}
		if(sr > mid) {
			pii now = ask(rs,mid+1,r,sl,sr);
			if(res.fi < now.fi) {
				res = now;
			}
			else if(res.fi == now.fi) {
				res.se = max(res.se,now.se);
			}
		}
		return res;
	}
}trmax;
struct sgtree1 {
	struct tree {
		ll v,l,r,tag;
	}tr[N<<2];
	inline void pushup(ll p) {
		tr[p].v = max(tr[ls].v,tr[rs].v);
	}
	inline void pushdown(ll p) {
		tr[ls].tag = max(tr[ls].tag,tr[p].tag);
		tr[rs].tag = max(tr[rs].tag,tr[p].tag);
		tr[ls].v = tr[ls].tag;
		tr[rs].v = tr[rs].tag;
		
	}
	void build(ll p,ll l,ll r) {
		tr[p].l = l,tr[p].r = r;
		tr[p].tag = -1e18;
		if(l == r) {
			tr[p].v = -1e18;
			return ;
		}
		build(ls,l,mid);
		build(rs,mid+1,r);
		pushup(p);
	}
	void change(ll p,ll l,ll r,ll sl,ll sr,ll v) {
		if(l >= sl&&r <= sr) {
			tr[p].tag = max(tr[p].tag,v);
			tr[p].v = tr[p].tag;
			return ;
		}
		pushdown(p);
		if(sl <= mid) change(ls,l,mid,sl,sr,v);
		if(sr > mid) change(rs,mid+1,r,sl,sr,v);
		pushup(p);
	}
	ll ask(ll p,ll l,ll r,ll sp) {
		if(l == r) {
			return tr[l].v;
		}
		pushdown(p);
		ll res = -1e18;
		if(sp <= mid) res = max(res,ask(ls,l,mid,sp));
		if(sp > mid) res = max(res,ask(rs,mid+1,r,sp));
		return res;
	}
}trans;
inline void solve() {
	n = read();
	for(ll i = 1; i <= n; i++) {
		a[i] = read();
//		cout<<a[i]<<' ';
		sum[i] = sum[i-1] + a[i];
//		cout<<a[i]<<endl;
	}
	trmax.build(1,1,n);
//	for(int i = 1; i <= n; i++) cout<<sum[i]<<' ';
//	cout<<endl;
	q = read();
//	for(int i = 1; i <= n * 4; i++) {
//		cout<<trmax.tr[i].v<<' '<<trmax.tr[i].l<<' '<<trmax.tr[i].r<<' '<<trmax.tr[i].p<<endl;
//	}
	while(q--) {
		ll L = read(),R = read();
		trans.build(1,1,n);
		for(ll i = 1; i + L - 1 <= n; i++) {
//			cout<<i<<endl;
			ll l1 = i + L - 1,r1 = min(n,i + R - 1);
			pii now = trmax.ask(1,1,n,l1,r1);
//			cout<<"finish ask\n";
//			cout<<now.fi<<' '<<now.se<<' '<<l1<<' '<<r1<<endl;
			trans.change(1,1,n,i,now.se,now.fi - sum[i-1]);
//			cout<<"finisf change\n";
//			for(int i = 1; i <= n * 4; i++) {
//				cout<<trans.tr[i].v<<' '<<trans.tr[i].l<<' '<<trans.tr[i].r<<' '<<trans.tr[i].tag<<endl;
//			}
		}
		ull ans = 0;
//		for(int i = 1; i <= n * 4; i++) {
//			cout<<trans.tr[i].v<<' '<<trans.tr[i].l<<' '<<trans.tr[i].r<<' '<<trans.tr[i].tag<<endl;
//		}
		for(int i = 1; i <= n; i++) {
			ll k;
			ull res;
			k = trans.ask(1,1,n,i);
			res = (k * i + mod);
			ans ^= res;
		}
		cout<<ans<<endl;
	}
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ll T = 1;
	while(T--) {
		solve();
	}
	return 0;
}
