#include <cstdio>
#define ll long long
#define ull unsigned long long
#define isdigit(c) (c >= '0' && c <= '9')
using namespace std;
const int N = 5e4 + 5;
inline void read(ll &x) {
	x = 0; ll y = 1; char c = getchar();
	while (!isdigit(c)) {if (c == '-') y = -1; c = getchar();}
	while (isdigit(c)) x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
	x *= y;
}
inline void write(ll x) {
	if (x < 0) putchar('-'), x = -x;
	if (x > 9) write(x / 10);
	putchar(x % 10 ^ 48);
}
ll n, a[i], q, L, R;
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	read(n);
	for (int i = 1; i <= n; i++) read(a[i]), a[i] += a[i - 1];
	read(q);
	while (q--) {
		read(L), read(R);
		for (int i = 1; i <= n; i++) for (int j = L; j <= R; j++)
			for (int l = max(1, i - j + 1); l <= i && )
	}
	return 0;
}
