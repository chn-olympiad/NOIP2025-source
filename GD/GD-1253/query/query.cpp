// 1268478 

#include <bits/stdc++.h>

#define FstIO ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
#define pii pair <ll, ll>
#define mem(a, v) memset(a, v, sizeof a)
#define pb push_back

using namespace std;
using ll = long long;
using ull = unsigned long long;
using ld = long double;

const ll N = 5e4 + 7, M = 3e3 + 2, K = 40; 
const ld eps = 1e-6;

ll n, q; 
ll A[N], S[N];
ll mnl, mxr; 
 
struct Query { ll L, R; } Q[N]; 

ll tc[N << 2], tag[N << 2];
void build(ll k, ll l, ll r)
{
	if (l == r) return tc[k] = tag[k] = -1e18, void();
	ll mid = l + r >> 1;
	build(k << 1, l, mid);
	build(k << 1 | 1, mid + 1, r);	
} 
void pd(ll k)
{
	if (tag[k] != -1e18)
	{
		tc[k << 1] = tag[k << 1] = max(tc[k << 1], tag[k]);
		tc[k << 1 | 1] = tag[k << 1 | 1] = max(tc[k << 1 | 1], tag[k]);
		tag[k] = -1e18; 
	}
}
void modif(ll k, ll l, ll r, ll ql, ll qr, ll v)
{
	if (ql <= l && r <= qr)
	{
		tc[k] = tag[k] = max(tc[k], v);
		return ; 
	}
	pd(k); 
	ll mid = l + r >> 1;
	if (ql <= mid) modif(k << 1, l, mid, ql, qr, v);
	if (qr > mid) modif(k << 1 | 1, mid + 1, r, ql, qr, v);
	tc[k] = max(tc[k << 1], tc[k << 1 | 1]); 
}
ll query(ll k, ll l, ll r, ll p)
{
	if (l == r && l == p) return tc[k];
	pd(k);
	ll mid = l + r >> 1;
	if (p <= mid) return query(k << 1, l, mid, p);
	else return query(k << 1 | 1, mid + 1, r, p); 
}

ll tr[N]; // , t2[N][K]; 
vector <ll> h[N]; 
ull qry[N]; 

void build2(ll k, ll l, ll r, ll p)
{
	if (l == r) return tr[k] = h[p][l - 1] , void();
	ll mid = l + r >> 1;
	build2(k << 1, l, mid, p);
	build2(k << 1 | 1, mid + 1, r, p);	
	tr[k] = max(tr[k << 1], tr[k << 1 | 1]);
} 
ll Q2(ll k, ll l, ll r, ll ql, ll qr)
{

	if (ql <= l && r <= qr) return tr[k];
	ll mid = l + r >> 1, s = -1e18;
	if (ql <= mid) s = max(s, Q2(k << 1, l, mid, ql, qr));
	if (qr > mid) s = max(s, Q2(k << 1 | 1, mid + 1, r, ql, qr));
	return s;  
}
void sub1()
{
	for (ll i = 1; i <= n; ++ i )
		while (!h[i].empty()) h[i].pop_back();
	for (ll Ln = mnl; Ln <= mxr; ++ Ln )
	{
		build(1, 1, n); 
		for (ll r = Ln; r <= n; ++ r )
		{
			ll l = r - Ln + 1; 
			ll s = S[r] - S[l - 1]; 
			modif(1, 1, n, l, r, s); 
		}
		for (ll i = 1; i <= n; ++ i ) h[i].pb(query(1, 1, n, i)); 
	}
	/*
	for (ll i = 1; i <= n; ++ i )
	{
		cout << i << '\n';
		for (auto x : h[i]) cout << x << ' '; cout << '\n';
	}
	*/
	for (ll i = 1; i <= n; ++ i ) 
	{
		build2(1, 1, mxr - mnl + 1, i); 
		for (ll j = 1; j <= q; ++ j ) 
		{
			ll b = Q2(1, 1, mxr - mnl + 1, Q[j].L - mnl + 1, Q[j].R - mnl + 1);
			ull yy = b * i; 
			qry[j] ^= yy; 
//			cout << "q " << j << ' ' << i << ' ' << b << '\n'; 
		}	
	}
	for (ll i = 1; i <= q; ++ i ) cout << qry[i] << '\n'; 
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/

signed main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	FstIO; 
	
	cin >> n;
	for (ll i = 1; i <= n; ++ i ) cin >> A[i], S[i] = S[i - 1] + A[i]; 
	cin >> q; 
	mnl = 1e18; 
	for (ll i = 1; i <= q; ++ i )
	{
		ll L, R; cin >> L >> R;
		mnl = min(mnl, L);
		mxr = max(mxr, R);
		Q[i] = {L, R}; 
	}
	sub1();
	
	return 0; 
}
