#include <bits/stdc++.h>
using namespace std;
const int NN = 5e4 + 10;
#define int __int128
const int Mod = ((int)1 << 64);
int read() {
	int x = 0; bool f = false; char ch = getchar();
	while(!isdigit(ch)) { if(ch == '-') f = true; ch = getchar(); }
	while(isdigit(ch)) x = (x << 1) + (x << 3) + (ch ^ 48), ch = getchar();
	return (f ? -x : x);
}
void write(int x) {
	if(x < 0) putchar('-'), x = -x;
	if(x > 9) write(x / 10);
	putchar(x % 10 + '0');
}
int a[NN], s[NN], k[NN], ans[NN];
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n = read();
	for(int i = 1; i <= n; i ++) a[i] = read(), s[i] = s[i - 1] + a[i];
	int q = read();
	for(int t = 1; t <= q; t ++) {
		int L = read(), R = read();
		for(int id = 1; id <= n; id ++) {
			int mx = -2e18;
			for(int len = L; len <= R; len ++) {
				for(int l = max(id + 1 - len, (int)1); l <= id; l ++) {
					if(l + len - 1 > n) break;
					mx = max(mx, s[l + len - 1] - s[l - 1]);
				}
			}
			k[id] = mx;
		}
		int res = (int)0;
		for(int i = 1; i <= n; i ++) (res ^= (i * k[i] % Mod)) %= Mod;
		ans[t] = res;
	}
	for(int i = 1; i <= q; i ++) write((ans[i] + Mod) % Mod), putchar('\n');
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
