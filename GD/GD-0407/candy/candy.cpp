#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef __int128 LL;
typedef pair<int, int> PII;
inline ll read() {
	char ch = getchar(); ll f = 1, x = 0;
	while(!isdigit(ch)) { if(ch == '-') f = -1; ch = getchar(); }
	while(isdigit(ch)) { x = (x << 3) + (x << 1) + ch - '0'; ch = getchar(); }
	return x * f;
}
inline void write(ll x) {
	if(x < 0) x = -x;
	if(x >= 10) write(x / 10);
	putchar((char)(x % 10 + '0'));
}
const int N = 1e6 + 10;
struct Node {
	ll a, b, c;
} a[N];
ll b[N];
ll n, m, res;
bool cmp(Node x, Node y) { return x.c < y.c; }

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(); m = read();
	for(int i = 1; i <= n; i++) {
		a[i].a = read(); a[i].b = read();
		b[i] = a[i].a;
		a[i].c = a[i].a + a[i].b; 
	}
	sort(a + 1, a + 1 + n, cmp);
	sort(b + 1, b + 1 + n);
	for(int i = 0; i <= n; i++) {
		if(i) b[i] += b[i - 1];
		ll k = m - b[i];
		res = max((k / a[1].c * 2 + i), res);
	}
	write(res); putchar('\n');
	return 0;
}
