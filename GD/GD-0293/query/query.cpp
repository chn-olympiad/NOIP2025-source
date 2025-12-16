#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e4 + 5,INF = 9e18;
struct SGT1 {
	struct nd {
		int l,r,v = 0;
	}a[N * 4];
	void pushup(int x) {
		a[x].v = a[x * 2].v + a[x * 2 + 1].v;
	}
	void build(int x,int l,int r) {
		a[x].l = l,a[x].r = r;
		if(l >= r)  return;
		int mid = l + r >> 1;
		build(x * 2,l,mid);
		build(x * 2 + 1,mid + 1,r);
	}
	void mdf(int x,int p,int v) {
		if(a[x].l == p && a[x].r == p) {
			a[x].v = v;
			return;
		}
		int mid = a[x].l + a[x].r >> 1;
		if(p <= mid)  mdf(x * 2,p,v);
		else  mdf(x * 2 + 1,p,v);
		pushup(x);
	}
	int query(int x,int ql,int qr) {
		if(a[x].l == ql && a[x].r == qr)  return a[x].v;
		int mid = a[x].l + a[x].r >> 1;
		if(qr <= mid)  return query(x * 2,ql,qr);
		else if(ql >= mid + 1)  return query(x * 2 + 1,ql,qr);
		else  return query(x * 2,ql,mid) + query(x * 2 + 1,mid + 1,qr);
	}
}sgt1;
struct SGT2 {
	struct nd {
		int l,r,v,lzy;
	}a[N * 8];
	void pushup(int x) {
		a[x].v = max(a[x * 2].v,a[x * 2 + 1].v);
	}
	void pushdown(int x) {
		a[x * 2].v = max(a[x * 2].v,a[x].lzy);
		a[x * 2 + 1].v = max(a[x * 2 + 1].v,a[x].lzy);
		a[x * 2].lzy = max(a[x * 2].lzy,a[x].lzy);
		a[x * 2 + 1].lzy = max(a[x * 2 + 1].lzy,a[x].lzy);
		a[x].lzy = -INF;
	}
	void build(int x,int l,int r) {
		a[x].l = l,a[x].r = r,a[x].v = -INF,a[x].lzy = -INF;
		if(l >= r)  return;
		int mid = l + r >> 1;
		build(x * 2,l,mid);
		build(x * 2 + 1,mid + 1,r);
	}
	void mdf(int x,int ml,int mr,int v) {
		pushdown(x);
		if(a[x].l == ml && a[x].r == mr) {
			a[x].v = max(a[x].v,v);
			a[x].lzy = max(a[x].lzy,v);
			return;
		}
		int mid = a[x].l + a[x].r >> 1;
		if(mr <= mid)  mdf(x * 2,ml,mr,v);
		else if(ml >= mid + 1)  mdf(x * 2 + 1,ml,mr,v);
		else {
			mdf(x * 2,ml,mid,v);
			mdf(x * 2 + 1,mid + 1,mr,v);
		}
		pushup(x);
	}
	int query(int x,int p) {
		pushdown(x);
		if(a[x].l == p && a[x].r == p)  return a[x].v;
		int mid = a[x].l + a[x].r >> 1;
		if(p <= mid)  return query(x * 2,p);
		else  return query(x * 2 + 1,p);
	}
}sgt2;
int n,q,a[N];
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	sgt1.build(1,1,n);
	for(int i = 1;i <= n;i++) {
		cin >> a[i];
		sgt1.mdf(1,i,a[i]);
	}
	cin >> q;
	while(q--) {
		int L,R;  cin >> L >> R;
		sgt2.build(1,1,n);
		for(int len = L;len <= R;len++) {
			for(int l = 1;l + len - 1 <= n;l++) {
				int r = l + len - 1;
				sgt2.mdf(1,l,r,sgt1.query(1,l,r));
			}
		}
		unsigned int ans = 0;
		for(int i = 1;i <= n;i++)  ans ^= 1ll * i * sgt2.query(1,i);
		cout << ans << '\n';
	}
	return 0;
} 
