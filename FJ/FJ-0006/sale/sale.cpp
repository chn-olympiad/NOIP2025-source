#include <bits/stdc++.h>
using namespace std;
#define IC isdigit(c)
#define GC c=getchar()
#define il inline
il void rd(auto &x) { char GC; bool f = 0; x = 0;
	for (; !IC; GC) f |= c == '-';
	for (; IC; GC) x = x * 10 + (c - 48);
	f && (x = -x);
}
il void rd(auto &x, auto &...y) { rd(x); rd(y...); }
using ll = long long;
#define U(i,l,r) for (int i(l),END##i(r);i<=END##i; ++i)
#define D(i,l,r) for (int i(l),END##i(r);i>=END##i; --i)
#define ms(x, v) memset(x, v, sizeof(x))
#define vc vector
#define pb push_back
#define eb emplace_back
#define fi first
#define se second

const int N = 5005;
int n, m; ll a[N];

ll solve() {
	rd(n, m);
	U (i, 1, n) rd(a[i]);
	sort(a + 1, a + n + 1, greater<ll>());
	
	// 对于单组 {w}，不合法当且仅当最后选了两个间隔的 1, 中间存在 2，价值大于这两个 1 之和
	
}

int main() {
	int id, t; rd(id, t);
	while (t--) {
		solve();
		clear();
	}
}
