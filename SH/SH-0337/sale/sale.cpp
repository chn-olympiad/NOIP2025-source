#include <bits/stdc++.h>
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

int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	return 0;
}