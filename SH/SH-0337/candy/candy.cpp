#include <bits/stdc++.h>
#define int long long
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

const int N = 1e5+1;
int n,m,s[N];

struct node {
	int x,y;
	node (int _x = 0, int _y = 0) { x = _x; y = _y; }
	bool operator<(const node &b) const { return x < b.x; }
} A[N];

bool cmp(node A, node B) { return A.x+A.y < B.x+B.y; }

signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	n = read(); m = read();
	for (int i = 1; i <= n; i++) A[i].x = read(), A[i].y = read();
	sort(A+1,A+n+1,cmp);
	int S1 = A[1].x+A[1].y;

	sort(A+1,A+n+1);
	int cnt = -1;
	for (int i = 1; i <= n; i++) {
		s[i] = s[i-1]+A[i].x;
		if (s[i]*2 > i*S1) { cnt = i; break; }
		if (i == n || A[i].y < A[i+1].x) { cnt = i; break; }
	}

	int ans = -1;
	for (int i = 0; i <= cnt; i++) ans = max(ans,(m-s[i])/S1*2+i);
	int idx = lower_bound(s+1,s+cnt+1,m%S1)-s;
	if (idx == cnt+1 || s[idx] > m%S1) idx--;
	ans = max(ans,m/S1*2+idx);

	print(ans), putchar('\n');
	return 0;
}