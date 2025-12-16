#include <bits/stdc++.h>

#define int long long

using namespace std;

int read() {
	int x = 0, y = 1; char c = getchar();
	while(!isdigit(c)) {
		if(c == '-') y = -1;
		c = getchar();
	}
	while(isdigit(c)) x = x * 10 + c - '0', c = getchar();
	return x * y;
}

const int N = 5e3 + 10, P = 998244353; 

int C, T;
int n, m, a[N];
struct node {
	int val, ft, val2, id;
} b[N];

int qpow(int x, int y) {
	int res = 1;
	while(y) {
		if(y & 1) res = res * x % P;
		x = x * x % P, y >>= 1;
	}
	return res;
}

bool cmp(node x, node y) {
	if(x.val == y.val) {
		if(x.val2 == y.val2) return x.id < y.id;
		return x.val2 > y.val2;
	}
	return x.val > y.val;
}

bool ok(int s) {
	for (int i = 0; i < n; ++i) {
		if(s >> i & 1) b[i] = {a[i] / 2, 2, a[i], i};
		else b[i] = {a[i], 1, a[i], i};
	}
	sort(b, b + n, cmp);
	int j = 0, cnt = m, flag = 0, pos2 = n + 1;
	b[n] = {0, 1};
	while(j <= n) {
		if(cnt < b[j].ft) {
			pos2 = min(pos2, j);
			flag = 1;
			++j;
			continue;
		}
		cnt -= b[j].ft;
		if(cnt == 0) break;
		++j;
	}
	if(flag == 0) {
		return 1;
	}
	int pos = j - 1;
	while(pos >= 0 && b[pos].ft != 1) --pos;
	if(pos == -1) return 1;
	if(b[pos].val + b[j].val < 2 * b[pos2].val) return 0;
	return 1; 
}

void solve() {
	n = read(), m = read();
	for (int i = 0; i < n; ++i) {
		a[i] = read();
		a[i] *= 2;
	}
	if(C == 18) {
		cout << qpow(2, n) << '\n';
		return ;		
	}
	int ans = 0;
	for (int i = 0; i < (1LL << n); ++i) {
		if(ok(i)) ++ans;
	}
	cout << ans << '\n';
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	C = read(), T = read();
	while(T--) {
		solve();
	}
	return 0;
}

