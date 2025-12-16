#include<bits/stdc++.h>
#define endl '\n'
//#define MSOD

using namespace std;
using ll = long long;
using ull = unsigned long long;

constexpr ll N = 5e4 + 5; 

ll n, q;
ll a[N];

struct T {
	ll mx, tg;
} t[N << 2];

#define ls (p << 1)
#define rs (p << 1 | 1)

inline void pushup(ll p) {
	return t[p].mx = max(t[ls].mx, t[rs].mx), void();
}
inline void pushdown(ll p) {
	if(t[p].tg != LLONG_MIN) {
		t[ls].mx = max(t[ls].mx, t[p].tg), t[rs].mx = max(t[rs].mx, t[p].tg);
		t[ls].tg = max(t[ls].tg, t[p].tg), t[rs].tg = max(t[rs].tg, t[p].tg);
		t[p].tg = LLONG_MIN;
	}
	return;
}
inline void build(ll p, ll pl, ll pr) {
	t[p].mx = LLONG_MIN, t[p].tg = LLONG_MIN;
	if(pl == pr) {
		return;
	} else {
		ll mid = (pl + pr) >> 1;
		build(ls, pl, mid);
		build(rs, mid + 1, pr);
		pushup(p);
	}
	return;
}
inline void upd(ll p, ll pl, ll pr, ll l, ll r, ll d) {
	if(pr < l || r < pl) {
		return;
	} else if(l <= pl && pr <= r) {
		t[p].mx = max(t[p].mx, d), t[p].tg = max(t[p].tg, d);
	} else {
		ll mid = (pl + pr) >> 1;
		pushdown(p);
		if(l <= mid) {
			upd(ls, pl, mid, l, r, d);
		}
		if(r > mid) {
			upd(rs, mid + 1, pr, l, r, d);
		}
		pushup(p);
	}
	return;
}
inline ll qry(ll p, ll pl, ll pr, ll pos) {
	if(pl == pr) {
		return t[p].mx;
	} else {
		ll mid = (pl + pr) >> 1;
		pushdown(p);
		if(pos <= mid) {
			return qry(ls, pl, mid, pos);
		} else {
			return qry(rs, mid + 1, pr, pos);
		}
	}
}
struct S {
	ll l, r, v;
	S(ll x, ll y, ll z) : l(x), r(y), v(z) {} 
};
vector<S> seg[N];
inline void solve() {
	cin>>n;
	for(int i = 1 ; i <= n ; i ++) {
		cin>>a[i];
		a[i] += a[i - 1];
	}
	for(int i = 1 ; i <= n ; i ++) {
		for(int j = i ; j <= n ; j ++) {
			seg[j - i + 1].push_back(S(i, j, a[j] - a[i - 1]));
		}
	}
	cin>>q;
	while(q --) {
		ll L, R;
		cin>>L>>R;
		build(1, 1, n);
		for(int i = L ; i <= R ; i ++) {
			for(auto j : seg[i]) {
				upd(1, 1, n, j.l, j.r, j.v);
			}
		}
		ull ans = 0;
		for(int i = 1 ; i <= n ; i ++) {
			ll tt = ll(i) * qry(1, 1, n, i);
			ans ^= ull(tt);
		}
		cout<<ans<<endl;
	}
	return;
}

signed main() {
	ios::sync_with_stdio(false), cout.tie(0), cin.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int TC = 1;
#ifdef MSOD
	cin>>TC;
#endif
	while(TC --) {
		solve();
	}
	return 0;
}
