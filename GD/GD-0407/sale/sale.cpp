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
const int N = 5e3 + 10, mod = 998244353;
struct Node {
	ll a, w, idx;
} a[N];
bool cmp(Node x, Node y) {
	if(x.a * y.w != y.a * x.w) 
		return x.a * y.w > y.a * x.w;
	return x.a > y.a;
}
bool cmp2(Node x, Node y) {
	return x.idx < y.idx;
}
ll n, m, ma, res;
ll f[N];
void dfs(int x) {
	if(x > n) {
		sort(a + 1, a + 1 + n, cmp);
		ll tem = 0, tem2 = 0, k = m;
		for(int i = 0; i <= m; i++) f[i] = 0;
		for(int i = 1; i <= n; i++) {
			if(k >= a[i].w) tem += a[i].a, k -= a[i].w;
		}
		for(int i = 1; i <= n; i++)
			for(int j = m; j >= a[i].w; j--) {
				f[j] = max(f[j - a[i].w] + a[i].a, f[j]);
				tem2 = max(tem2, f[j]);
			}
//		cout << tem << " " << tem2 << "\n";
		sort(a + 1, a + 1 + n, cmp2);
		if(tem == tem2) {
			res++;
//			cout << tem << " " << tem2 << "\n";
//			for(int i = 1; i <= n; i++)
//				cout << a[i].a << " " << a[i].w << "\n";
//			cout << "\n";
		}
			
		return;
	}
	a[x].w = 1; dfs(x + 1);
	a[x].w = 2; dfs(x + 1);
}

void solve() {
	n = read(); m = read();
	for(int i = 1; i <= n; i++) a[i].a = read(), a[i].idx = i;
	ma = 0, res = 0;
	dfs(1);
	write(res); putchar('\n');
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c = read(), T = read();
	while(T--) solve();
	return 0;
}

