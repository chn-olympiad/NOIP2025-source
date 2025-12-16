#include<bits/stdc++.h>
#define rep(i, l, r) for(int i = l; i <= r; i++)
#define per(i, l, r) for(int i = l; i >= r; i--)
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

#define int ll

const int N = 5e4 + 5;
const int inf = 0x3f3f3f3f;

int n, q;
ll a[N];

ll tag[N << 2];
#define ls(x) (x << 1)
#define rs(x) ((x << 1) | 1)
#define mid ((l + r) >> 1)
void build(int x, int l, int r){
	tag[x] = -inf;
	if(l == r) return;
	build(ls(x), l, mid);
	build(rs(x), mid + 1, r);
}
void push_down(int x){
	tag[ls(x)] = max(tag[ls(x)], tag[x]);
	tag[rs(x)] = max(tag[rs(x)], tag[x]);
}
void modify(int x, int l, int r, int ql, int qr, ll v){
	if(ql <= l && r <= qr){
		tag[x] = max(tag[x], v);
		return;
	}
	push_down(x);
	if(ql <= mid) modify(ls(x), l, mid, ql, qr, v);
	if(qr > mid) modify(rs(x), mid + 1, r, ql, qr, v);
}
ll ans[N];
void calc(int x, int l, int r){
	if(l == r){
		ans[l] = tag[x];
		return;
	}
	push_down(x);
	calc(ls(x), l, mid);
	calc(rs(x), mid + 1, r);
}

ll sum[N];

void solve_test_case(){
	cin >> n;
	rep(i, 1, n){
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	cin >> q;
	
	while(q--){
		build(1, 1, n);
		int L, R;
		cin >> L >> R;
		rep(l, 1, n - L + 1){
			rep(r, l + L - 1, min(l + R - 1, n)){
				modify(1, 1, n, l, r, sum[r] - sum[l - 1]);
			}
		}
		calc(1, 1, n);
		
		ull res = 0;
		rep(i, 1, n){
//			cerr << ans[i] << ' ';
			res = res ^ (1ull * i * ans[i]);
		}
//		cerr <<'\n';
		cout << res << '\n';
	}
}
signed main(){
	#ifndef LOCAL_TEST
		ios::sync_with_stdio(0);
		cin.tie(0), cout.tie(0);
		freopen("query.in", "r", stdin);
		freopen("query.out", "w", stdout);
	#endif
	
	#ifdef LOCAL_TEST
//		ios::sync_with_stdio(0);
//		cin.tie(0), cout.tie(0);
//		freopen("query5.in", "r", stdin);
//		freopen("my.out", "w", stdout);
	#endif
	
	int T = 1;
	while(T--) solve_test_case();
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

/*
*/
