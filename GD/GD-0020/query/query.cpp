#include <bits/stdc++.h>
#define _rep(i,a,b) for(int i = a; i <= b; ++i)
#define mid ((L + R) >> 1)
#define debug(...) fprintf(stderr, __VA_ARGS__), fflush(stderr)
using namespace std;
using ll = long long; using pii = pair<int,int>;
// int in(void) { int x; scanf("%d", &x); return x; }
char buf[1 << 20], *p1 = buf, *p2 = buf;
char gc(void) { return p1 == p2 ? p1 = buf, p2 = buf + fread(buf, 1, 1 << 20, stdin), *p1++ : *p1++; }
int in(void) {
	char c = gc(); int x = 0, f = 1;
	while(!isdigit(c)) {
		if(c == '-') f = -1; 
		c = gc();
	}
	while(isdigit(c)) x = x * 10 + c - '0', c = gc();
	return x * f;
}
// auto st = chrono::system_clock::now();
int n, m;
const ll ninf = 0x8080808080808080ll;
const int kN = 50500;
void chkmax(ll &a, ll b) { a = max(a, b); }
int a[kN], lg[kN]; 
ll sum[kN], mn[17][kN], mx[17][kN];
inline ll querymin(int L, int R) {
	int k = lg[R - L + 1];
	return min(mn[k][L], mn[k][R - (1 << k) + 1]);
}
inline ll querymax(int L, int R) {
	int k = lg[R - L + 1];
	return max(mx[k][L], mx[k][R - (1 << k) + 1]);
}
int ql, qr; ll ans[kN], fans[kN];
ll w[514][kN];
void solve(int len, ll *ans) {
	static int dq[kN]; int hd = 1, tl = 0;
	_rep(i,1,n) {
		while(hd <= tl && dq[hd] + len < i) ++hd;
		if(i + len - 1 <= n) {
			while(hd <= tl && sum[dq[tl] + len] - sum[dq[tl]] <= sum[i + len - 1] - sum[i - 1]) --tl;
			dq[++tl] = i - 1;
		}
		ans[i] = sum[dq[hd] + len] - sum[dq[hd]];
	}
}
void solve(int L, int R) {	
	if(R - L + 1 < ql) return;
	if(R - L + 1 == ql) {
		_rep(i,L,R) chkmax(ans[i], sum[R] - sum[L - 1]);
		return;
	}
	solve(L, mid), solve(mid + 1, R);
	for(int i = mid; i >= L; --i) {
		int pl = max(mid + 1, i + ql - 1), pr = min(R, i + qr - 1);
		if(pl <= pr) fans[i] = querymax(pl, pr) - sum[i - 1];
		else fans[i] = ninf;
	}
	_rep(i,mid + 1,R) {
		int pl = max(L, i - qr + 1), pr = min(mid, i - ql + 1);
		if(pl <= pr) fans[i] = sum[i] - querymin(pl - 1, pr - 1);
		else fans[i] = ninf;
	}
	_rep(i,L + 1,mid) chkmax(fans[i], fans[i - 1]);
	for(int i = R - 1; i > mid; --i) chkmax(fans[i], fans[i + 1]);
	_rep(i,L,R) chkmax(ans[i], fans[i]);
}
// struct Data {
// 	// ll w1[1 << 9], br[7][1 << 6], pre[1 << 9], suf[1 << 9];
// 	ll br[9][1 << 9]
// 	void init(ll *a) {
// 		_rep(i,0,511) w1[i] = a[i];
// 		_rep(i,0,511) if(!(i & 7)) pre[i] = w1[i]; else pre[i] = max(pre[i - 1], w1[i]);
// 		for(int i = 511; ~i; --i) if((i & 7) == 7) suf[i] = w1[i]; else suf[i] = max(suf[i + 1], w1[i]);
// 		_rep(i,0,(1 << 6) - 1) {
// 			br[0][i] = ninf;
// 			_rep(j,0,(1 << 3) - 1) chkmax(br[0][i], w1[i << 3 | j]);
// 		}
// 		_rep(i,1,7) _rep(j,0,(1 << 6) - (1 << i)) br[i][j] = max(br[i - 1][j], br[i - 1][j + (1 << i - 1)]);
// 	}
// 	ll query(unsigned l, unsigned r) {
// 		int i = l, j = r;
// 		ll ans = ninf;
// 		if((l >> 6) == (r >> 6)) {
// 			_rep(i,l,r) chkmax(ans, w1[i]);
// 			return ans;
// 		}
// 		_rep(i,l,l|msk) chkmax(ans, w1[i]); 
// 		_rep(i,r&~msk,r) chkmax(ans, w1[i]); 
// 		if((l >> 3) == (r >> 3)) {
// 			_rep(i,l >> 3,r >> 3)
// 		}
// 	}
// };
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = in();
	_rep(i,2,n) lg[i] = lg[i >> 1] + 1;
	_rep(i,1,n) a[i] = in(), sum[i] = sum[i - 1] + a[i];
	_rep(i,0,n) mn[0][i] = mx[0][i] = sum[i];
	_rep(i,1,16) _rep(j,0,n - (1 << i) + 1) mn[i][j] = min(mn[i - 1][j], mn[i - 1][j + (1 << i - 1)]), mx[i][j] = max(mx[i - 1][j], mx[i - 1][j + (1 << i - 1)]);
	int B = min(n, 512);
	_rep(i,1,B) solve(i, w[i]);
	for(int i = B - 1; i; --i) _rep(j,1,n) chkmax(w[i][j], w[i + 1][j]);
	// debug("time used = %.6lfs\n", chrono::duration<double>(chrono::system_clock::now() - st).count());
	m = in();
	_rep(i,1,m) {
		_rep(j,1,n) ans[j] = ninf;
		ql = in(), qr = in();
		if(ql == qr) {
			solve(ql, ans);
		} else {
			if(ql <= B && qr > B) {
				_rep(j,1,n) ans[j] = w[ql][j];
				ql = B + 1;
			}
			solve(1, n);
		}
		unsigned long long r = 0;
		_rep(j,1,n) r ^= j * ans[j];
		printf("%llu\n", r);
	}
	// debug("time used = %.6lfs\n", chrono::duration<double>(chrono::system_clock::now() - st).count());
	return 0;
}