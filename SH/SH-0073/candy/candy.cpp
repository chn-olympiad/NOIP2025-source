#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 100005;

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

void print(ll x) {
	if(!x) {
		putchar(48);
		return;
	}
	if(x < 0) {
		putchar('-');
		x = -x;
	}
	int stk[25], top = 0;
	for(; x; x /= 10) stk[++top] = x % 10;
	for(; top; --top) putchar(stk[top] + 48);
}
}

using IO::read;
using IO::print;

namespace {
ll n, m, x[N], y[N];
ll f[2], g[2], tf[2], tg[2];

struct Info {
	ll val, num;
}info[N << 1];

void MAIN() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read();
	m = read();
	for(int i = 1; i <= n; ++i) {
		x[i] = read();
		y[i] = read();
		info[i] = {x[i]*2, 1};
		info[i + n] = {x[i] + y[i], 2};
	}
	sort(info + 1, info + n*2 + 1, [&](Info X, Info Y){return (X.val != Y.val ? X.val < Y.val : X.num > Y.num);});
	g[0] = m;
	for(int i = 1; i <= n*2; ++i) {
		tf[0] = f[0], tf[1] = f[1];
		tg[0] = g[0], tg[1] = g[1];
		if(info[i].num == 1) {
			if(tg[0] >= info[i].val/2 && tf[0] + 1 > f[1] || (tf[0] + 1 == f[1] && tg[0] - info[i].val/2 > g[1])) {
				f[1] = tf[0] + 1;
				g[1] = tg[0] - info[i].val/2;
			}
			if(tg[1] >= info[i].val/2 && tf[1] + 1 > f[0] || (tf[1] + 1 == f[0] && tg[1] - info[i].val/2 > g[0])) {
				f[0] = tf[1] + 1;
				g[0] = tg[1] - info[i].val/2;
			}
		}
		else {
			f[0] += g[0]/info[i].val*2;
			g[0] %= info[i].val;
			f[1] += g[1]/info[i].val*2;
			g[1] %= info[i].val;
		}
	}
	print(max(f[0], f[1]));
}
}

int main() {
	MAIN();
	return 0;
}
