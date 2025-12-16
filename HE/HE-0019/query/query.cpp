#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N = 5e4 + 10;
int n, q;
int a[N], Len, b[N];
ll pre[N];
ll maxn_k[N], maxn_g[N];
void write(__int128 x) {
	__int128 w = 1;
	while(x / w) w *= 10;
	if(x < 0) {
		cout << '-';
		x = -x;
	}
	w /= 10;
	while(x) {
		int c = x / w;
		cout << c;
		x -= x / w * w;
		w /= 10;
	}
	while(w) {
		cout << 0;
		w /= 10;
	}
	cout << '\n';
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1; i <= n; i ++) {
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
	}
	Len = sqrt(n);
	for(int i = 1; i <= n; i ++) {
		b[i] = (i + Len - 1) / Len;
	}
	cin >> q;
	while(q --) {
		int l, r;
		cin >> l >> r;	
		for(int i = 1; i <= n; i ++) maxn_g[i] = maxn_k[i] = -9999999999;
		for(int len = l; len <= r; len ++) {
			for(int i = 1; i + len - 1 <= n; i ++) {
				ll val = pre[i + len - 1] - pre[i - 1];
				int k1 = b[i], k2 = b[i + len - 1];
				for(int j = i; j <= i + len - 1; j ++) {
					if(b[j] != b[i]) break;
					maxn_g[j] = max(maxn_g[j], val);
				}
				for(int j = i + len - 1; j >= i; j --) {
					if(b[j] != b[i + len - 1]) break;
					maxn_g[j] = max(maxn_g[j], val);
				}
				for(int j = k1 + 1; j <= k2 - 1; j ++) {
					maxn_k[j] = max(maxn_k[j], val);
				}
			}	
		}
		__int128 an = 0;
		for(ull i = 1; i <= n; i ++) {
			ull k = max(maxn_k[b[i]], maxn_g[i]);
			k = k * i;
			an = an ^ k;
		}	
		write(an);
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
266391657
*/

