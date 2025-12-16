#include <bits/stdc++.h>
using namespace std;
#define LL long long
const int N = 5005;
const LL MOD = 998244353;
int n, m, ans = 0, a[N], w[N];
LL Qpow(LL a, LL b) {
	LL res = 1LL;
	while(b) {
		if(b & 1) res = res * a % MOD;
		a = a * a % MOD;
		b >>= 1;
	}
	return res;
}
void spe_16() {
	ans = Qpow(2, n);
	cout << ans << endl;
}
void spe_17() {
	ans = Qpow(2, n);
	if(a[2] > a[1] && a[1] * 2 > a[2]) ans--;
	cout << ans << endl;
}
struct node{
	int a, w;
	double d;
	bool operator < (const node &t) const{
		if(d == t.d) return a > t.a;
		return d > t.d;
	}
}p[N];
bool check() {
	for(int i = 1; i <= n; i++) {
		p[i].a = a[i], p[i].w = w[i];
		p[i].d = a[i] * 1.0 / (w[i] * 1.0);
	}
	sort(p + 1, p + 1 + n);
	int res = 0;
	for(int i = 1; i <= n; i++) {
		if(res + p[i].w <= m) res += p[i].w;
		else {
			if(p[i].w == 2) {
				int pos = 0;
				for(int j = i - 1; j >= 1; j--) {
					if(p[j].w == 1) {
						pos = j;
						break;
					}
				}
				if(!pos) return 1;
				int pos2 = 0;
				for(int j = i +1; j <= n; j++) {
					if(p[j].w == 1) {
						pos2 = j;
						break;
					}
				}
				if(!pos2) {
					if(p[pos].a < p[i].a && 2 * p[pos].a > p[i].a) return 0;
					else return 1;
				}else {
					if(p[pos].a + p[pos2].a < p[i].a) return 0;
					return 1;
				}
			}else break;
		}
	}
	return 1;
}
void dfs(int i) {
	if(i > n) {
		if(check()) ans++;
		return;
	}
	w[i] = 1;
	dfs(i + 1);
	w[i] = 2;
	dfs(i + 1);
}
void spe_1() {
	ans = 0;
	dfs(1);
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--) {
		cin >> n >> m;
		for(int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		sort(a + 1, a + 1 + n);
		if(c == 16 || m == 2 * n - 1) {
			spe_16();
		}else if(c == 17 || m == 2 * n - 2) {
			spe_17();
		}else if(n <= 40) {
			spe_1();
		}
	}
	return 0;
}
