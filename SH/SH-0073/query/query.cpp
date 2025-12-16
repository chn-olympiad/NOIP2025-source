#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const ll N = 50005, SQR = 250;
const ll _inf = 0xc0c0c0c0c0c0c0c0;

namespace IO {
ll read() {
	ll ret = 0, flag = 1;
	char ch = getchar();
	while(!isdigit(ch)) {
		if(ch == '-') flag = -1;
		ch = getchar();
	}
	while(isdigit(ch)) {
		ret = ret*10 + ch - 48;
		ch = getchar();
	}
	ret *= flag;
	return ret;
}

void print(ull x) {
	if(!x) {
		putchar(48);
		return;
	}
	ll stk[25], top = 0;
	for(; x; x /= 10) stk[++top] = x % 10;
	for(; top; --top) putchar(stk[top] + 48);
}
}

using IO::read;
using IO::print;

namespace {
ll n, q, a[N], idB[N], lb, bl[SQR], br[SQR];
ll s[N], stmn[N][20], stmx[N][20];
ll fb[SQR], f[N];

void init_st() {
	for(ll i = 1; i <= n; ++i) stmn[i][0] = stmx[i][0] = s[i];
	for(ll i = 1; i <= 16; ++i) {
		for(ll j = 1; j <= n; ++j) {
			stmn[j][i] = min(stmn[j][i - 1], stmn[j + (1 << (i - 1))][i - 1]);
			stmx[j][i] = max(stmx[j][i - 1], stmx[j + (1 << (i - 1))][i - 1]);
		}
	}
}

void init() {
	lb = sqrt(n);
	for(ll i = 1; i <= n; ++i) idB[i] = (i - 1)/lb + 1;
	for(ll i = 1; i <= idB[n]; ++i) {
		bl[i] = lb*(i - 1) + 1;
		br[i] = min(n, lb*i);
	}
}

ll querymn(ll l, ll r) {
	ll t = log(r - l + 1)/log(2);
	return min(stmn[l][t], stmn[r - (1 << t) + 1][t]);
}

ll querymx(ll l, ll r) {
	ll t = log(r - l + 1)/log(2);
	return max(stmx[l][t], stmx[r - (1 << t) + 1][t]);
}

void sol() {
	ll L, R;
	L = read();
	R = read();
	memset(fb, _inf, sizeof(fb));
	memset(f, _inf, sizeof(f));
	for(ll i = 1; i <= idB[n]; ++i) {
		for(ll r = br[i]; r <= n && r - R < bl[i]; ++r) {
			if(max(r - R, 0LL) > min(r - L, bl[i] - 1)) continue;
			fb[i] = max(fb[i], s[r] - querymn(max(r - R, 0LL), min(r - L, bl[i] - 1)));
		}
	}
	for(ll i = 1; i <= n; ++i) {
		f[i] = fb[idB[i]];
		for(ll j = bl[idB[i]]; j <= br[idB[i]]; ++j) {
			if(j < i && max(j + L, i) > min(j + R, n)) continue;
			if(j >= i && max(j - R, 0LL) > min(j - L, i - 1)) continue;
			if(j < i) f[i] = max(f[i], querymx(max(j + L, i), min(j + R, n)) - s[j]);
			else f[i] = max(f[i], s[j] - querymn(max(j - R, 0LL), min(j - L, i - 1)));
		}
	}
	ull ans = 0;
	for(ll i = 1; i <= n; ++i) ans ^= 1ULL*f[i]*i;
	print(ans);
	putchar(10);
}

void MAIN() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	for(ll i = 1; i <= n; ++i) a[i] = read(), s[i] = s[i - 1] + a[i];
	init_st();
	init();
	q = read();
	while(q--) sol();
}
}

int main() {
	MAIN();
	return 0;
}
