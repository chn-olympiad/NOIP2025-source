#include<iostream>
using namespace std;
int mian(); int main() { return mian(); }

#define ll long long
#define ull unsigned long long
const int N = 5e4 + 54;
const ll inf = 1e17;
int n, Q, a[N], _;

ll sum[N], st1[N][18], st2[N][18], lg[N];
void init_st() {
	lg[0] = -1; for(int i = 1; i <= n; ++i) lg[i] = lg[i >> 1] + 1, st1[i][0] = st2[i][0] = sum[i];
	for(int j = 1; j < 18; ++j) {
		for(int i = 1; i + (1 << j) - 1 <= n; ++i) {
			st1[i][j] = max( st1[i][j - 1], st1[i + (1 << (j - 1))][j - 1] );
			st2[i][j] = min( st2[i][j - 1], st2[i + (1 << (j - 1))][j - 1] );
		}
	}
}
int ask1(const int l, const int r) {
	const int k = lg[r - l + 1];
	return max( st1[l][k], st1[r - (1 << k) + 1][k] );
}
int ask2(const int l, const int r) {
	const int k = lg[r - l + 1];
	return min( st2[l][k], st2[r - (1 << k) + 1][k] );
}

ull ans;
ll mac1[N], mac2[N], val[N];
int q[N], hd, tl;
void solve() {
	int L, R; _ = scanf("%d%d", &L, &R);
	for(int i = 1; i <= n; ++i) mac1[i] = -inf, mac2[i] = -inf, val[i] = -inf;
	for(int i = 1; i + L - 1 <= n; ++i) {
		mac1[i] = sum[i + L - 1] - sum[i - 1];
		mac1[i] += ask1(i + L - 1, min(n, i + R - 1)) - sum[i + L - 1];
		// cout<<i<<" "<<mac1[i]<<endl;
	}
	hd = 1, tl = 0;
	for(int i = 1; i <= n; ++i) {
		while(hd <= tl and q[hd] + L - 1 < i) hd++;
		if(hd <= tl) val[i] = max(mac1[i], mac1[q[hd]]);
		else val[i] = mac1[i];
		while(hd <= tl and mac1[q[tl]] < mac1[i]) tl--;
		q[++tl] = i;
	}
	// for(int i = 1; i <= n; ++i) cout<<sum[i]<<"   ";; puts("");
	for(int i = n; i - L + 1 >= 1; --i) {
		mac2[i] = sum[i] - sum[i - L];
		mac2[i] += sum[i - L] - ask2(max(0, i - R), i - L);
		// cout<<i<<" "<<mac2[i]<<"   "<<sum[i - L]<<" "<<ask2(max(0, i - R), i - L)<<endl;
	}
	hd = 1, tl = 0;
	for(int i = n; i >= 1; --i) {
		while(hd <= tl and q[hd] - L + 1 > i) hd++;
		if(hd <= tl) val[i] = max(val[i], max(mac2[i], mac2[q[hd]]));
		else val[i] = max(val[i], mac2[i]);
		while(hd <= tl and mac2[q[tl]] < mac2[i]) tl--;
		q[++tl] = i;
	}

	if(n <= 1000) {
		for(int l = 1; l <= n; ++l) {
			for(int r = l; r <= n; ++r) {
				int len = r - l + 1;
				if(L <= len and len <= R) {
					for(int i = l; i <= r; ++i) val[i] = max(val[i], sum[r] - sum[l - 1]);
				}
			}
		}
	}

	ans = 0;
	for(int i = 1; i <= n; ++i) {
		// cout<<i<<" "<<val[i]<<endl;
		ans ^= ( (ull)i * val[i] );
	}
	printf("%llu\n", ans);
}
int mian() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	_ = scanf("%d", &n);
	for(int i = 1; i <= n; ++i) _ = scanf("%d", &a[i]), sum[i] = sum[i - 1] + a[i];
	init_st();
	_ = scanf("%d", &Q);
	while(Q--) solve();
	return 0;
}/*
4
2 4 -5 1
1
1 2

4
2 4 -5 1
3
1 2
3 4
1 4
*/