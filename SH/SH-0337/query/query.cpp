#include <bits/stdc++.h>
#define ull unsigned long long
#define Sz(v) (int)v.size()
using namespace std;

namespace FastIO {
	const int SIZE = 1 << 20; static char buf[SIZE], *p1 = buf, *p2 = buf;
	char getc() { if (p1 == p2) p1 = buf, p2 = buf+fread(buf,1,SIZE,stdin); return p1 == p2 ? EOF : *p1++; }
	template <typename T> T read() { T x = 0, f = 1; char c = getc(); for ( ; !isdigit(c); c = getc()) if (c == '-') f = -1; for ( ; isdigit(c); c = getc()) x = x*10 + c-'0'; return x*f; }
	template <typename T> void print(T x) { if (x < 0) putchar('-'), x = -x; if (x > 9) print(x/10); putchar(x%10+'0'); }
}

using FastIO::read;
using FastIO::print;
#define read read<int>

bool st;

const int N = 5e4+1;
int n,a[N],q,ans[N];

bool ed;

int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	ull XorSum = 0;
	n = read();
	for (int i = 1; i <= n; i++) a[i] = read()+a[i-1];

	q = read();
	while (q--) {
		int L = read(), R = read();
		for (int len = L; len <= R; len++) for (int l = 1; l+len-1 <= n; l++) {
			int r = l+len-1;
			for (int j = l; j <= r; j++) ans[j] = max(ans[j],a[r]-a[l-1]);
		}
		ull Ans = 0;
		for (int i = 1; i <= n; i++) { Ans ^= i*ans[i]; ans[i] = 0; }
		print(Ans), putchar('\n');
	}
	return 0;
}