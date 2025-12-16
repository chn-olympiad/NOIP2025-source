#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
namespace IO {
const int SIZ = 1 << 20;
char buf[1 << 20], *nw, *ed;
inline char getchar() {
	if (nw == ed) nw = buf, ed = buf + fread(buf, sizeof(char), SIZ, stdin);
	return *(nw++);
}
template<typename T> void read(T &x) {
	x = 0;
	short f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9') {
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		x = (x << 3) + (x << 1) + ch - '0';
		ch = getchar();
	}
	x *= f;
}
template<typename T, typename ...Args> void read(T &x, Args &...args) {
	read(x);
	read(args...);
}
}
using ll = long long;
using IO::read;
const int N = 1e5 + 10;
struct Item {
	ll x, y;
	bool fir;
	bool operator<(Item t) {
		if (x + y == t.x + t.y) return x > t.x;
		return x + y < t.x + t.y;
	}
} a[N];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ll n, m;
	read(n, m);
	for (int i = 1; i <= n; i++) {
		read(a[i].x, a[i].y);
	}
	sort(a + 1, a + n + 1);
	ll ms = a[1].x + a[1].y;
	a[1].fir = 1;
	ll nw = (m / ms) << 1, rem = m % ms;
	ll bck = a[1].y, wit = a[1].x;
	if (rem >= a[1].x) rem -= a[1].x, nw++, swap(bck, wit);
	ll ans = nw;
	sort(a + 1, a + n + 1, [](Item a, Item b) { return a.x < b.x; });
	for (int i = 1; i <= n; i++) {
		if (a[i].fir) continue;
		ll nx = a[i].x;
		if (nx <= rem) {
			rem -= nx;
			nw++;
			ans = max(ans, nw);
			continue;
		}
		ll tq = (nx - rem + ms - 1) / ms;
		rem = tq * ms - (nx - rem);
		tq <<= 1;
		if (rem >= wit) rem -= wit, swap(bck, wit), tq--;
		if (tq > nw) break;
		nw -= tq;
		nw++;
		ans = max(ans, nw);
	}
	cout << ans << endl;
}
