#include <bits/stdc++.h>
#define frr(a) freopen(a, "r", stdin)
#define fww(a) freopen(a, "w", stdout)
#define MP make_pair
#define eb emplace_back
using namespace std;
typedef long long ll;
const ll INF = 0x3f3f3f3f3f3f3f3f;
const int inf = 0x3f3f3f3f;
struct FaatIO {
	char gc() {
		return getchar();
	}
	template <typename T> void read(T& x) {
		char c = gc(), l = 0; x = 0;
		while (!isdigit(c)) l = c, c = gc();
		while ( isdigit(c)) x = x * 10 + c - '0', c = gc();
		if (l == '-') x = -x;
	}
	bool bk(char c) {
		return c == ' ' || c == '\r' || c == '\n' || c == '\t';
	}
	void read(string &x) {
		x.clear(); char c = gc();
		while ( bk(c)) c = gc();
		while (!bk(c)) x += c, c = gc();
	}
	template <typename T, typename ...A> void read(T& x, A&... a) {
		read(x), read(a...);
	}
} IO;
const int N = 1e5 + 10;
struct node {
	ll x, y;
	int id;
} a[N];
ll n, m;
bool cmp1(node a, node b) {
	int sa = a.x + a.y, sb = b.x + b.y;
	if (sa == sb) {
		return a.x < a.y;
	} return sa < sb;
}
bool cmp2(node a, node b) {
	return a.x < b.x;
}
int main() {
	frr("candy.in");
	fww("candy.out");
	IO.read(n, m); ll stm = m;
	for (int i = 1; i <= n; i++) {
		IO.read(a[i].x, a[i].y);
		a[i].id = i;
	}
	sort(a + 1, a + n + 1, cmp1);
	ll s = a[1].x + a[1].y; int pid = a[1].id;
//	printf("m:%lld s:%lld\n", m, s);
	
	ll res, nw; 
	res = nw = (m / s) * 2; 
	m %= s;
	
	ll lst[2] = {a[1].x, a[1].y};
//	printf("m:%lld nw:%lld lst0:%lld lst1:%lld\n", m, nw, lst[0], lst[1]);
	
	sort(a + 1, a + n + 1, cmp2);
	
	//以买偶数个结尾
	ll tot = 0;
	for (int i = 1; i <= n; i++) {
		if (a[i].id == pid) continue;
		int x = a[i].x;
		while (m < x) {
			if (!nw) break;
			nw -= 2; m += s;
		}
		if (m >= x) {
			tot++;
//			printf("nw:%lld tot:%lld\n", nw, tot);
			m -= x; res = max(res, nw + tot);
		} 
		if (nw <= 0) break;
	}
	
	m = stm, nw = (m / s) * 2;
	m %= s;
	if (m >= lst[0]) nw++, m -= lst[0];
	else nw--, m += lst[1];
	res = max(res, nw);
	
	tot = 0;
	for (int i = 1; i <= n; i++) {
		if (a[i].id == pid) continue;
		int x = a[i].x;
		while (m < x) {
			if (!nw) break;
			nw -= 2; m += s;
		}
		if (m >= x) {
			tot++;
//			printf("nw:%lld tot:%lld\n", nw, tot);
			m -= x; res = max(res, nw + tot);
		} 
		if (nw <= 0) break;
	}
	
	
	printf("%lld\n", res);
	return 0;
}
/*
写的真是一大坨啊。
神入_ANIG_上厕所忘带准考证。
*/