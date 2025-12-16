#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e4+7, mo = 998244353;
int i, j, k, p, n, m, c, T;
int a[N], f[N], w[N];//, X[N];
//int x[N], y[N];
ll fc[N], inv[N], pw[N];
queue<int> q;

struct nd {
	int x, y, p;
} X[N];
bool cmp(nd a, nd b) {
	if(a.x * b.y == a.y * b.x) return a.x > b.x;
	return a.x * b.y > a.y * b.x;
}

ll C(int n, int m) {
	if(m < 0) return 0;
	return n < m ? 0 : fc[n] * inv[m] % mo * inv[n-m] % mo;
}

int dfs2(int k, int s, int p) {
	if(k > n) return p;
	int a = 0, b = 0;
	if(s >= X[k].y) a = dfs2(k+1, s-X[k].y, p+X[k].x);
	b = dfs2(k+1, s, p);
	return max(a, b);
}
int CNT;
void dfs1(int k) {
	if(k > n) {
		int i;
//		for(i=1; i<=n; i++) cout << w[i] << " ";puts("");
//		w[3] = 2;
		for(i=1; i<=n; i++) X[i] = {a[i], w[i], i};
		sort(X+1, X+1+n, cmp);
		int t = m, c = 0;
		for(i=1; i<=n; i++) {
			if(t >= X[i].y) t -= X[i].y, c += X[i].x;
		}
		int cc = dfs2(1, m, 0);
//		cout << cc << " " << c << "\n";
		if(cc != c) {
//			for(i=1; i<=n; i++) cout << w[i] << " ";puts("");
//			cout << c << " " << cc << "\n";
//			for(i=1; i<=n; i++) cout << X[i].x << " ";puts("");
//			for(i=1; i<=n; i++) cout << X[i].y << " ";puts("");
			++CNT;
		}
		return;
	}
//	if(k == 3) return dfs1(k+1);
	w[k] = 1;
	dfs1(k+1);
	w[k] = 2;
	dfs1(k+1);
}

void sol() {
	scanf("%d%d", &n, &m);
	for(i=1; i<=n; i++) scanf("%d", &a[i]);
	ll ans = 0;
//	if(m) {
//		CNT = 0;
//		dfs1(1);
////		cout << CNT << "\n";
//		printf("%lld\n", (mo + pw[n] - CNT) % mo);
//		return;
//	}
	sort(a+1, a+1+n), reverse(a+1, a+1+n);
//	for(i=1; i<=n; i++) cout << a[i] << " ";puts("");
	for(i=1; i<=n; i++) {
		j = i;
		p = 0, k = n+1;
//		while(a[j] == a[i]) ++j;
//		cout << a[i]/2 << ":\n";
		while(a[j]*2 > a[i]) {
			while(a[p+1] >= a[j]*2) ++p;
			while(a[k-1] + a[j] < a[i]) --k;
			int u = p, v = i-p-1, w = j-i-1;
//			cout << C(u+w, m-2-u-v) << " " << u << " " << v<<" "<<w << " " << m-u-v<< "\n";
			ans = (ans + C(u+w, m-2-u-v) * pw[n-k+1] % mo) % mo;
//			cout << i << " " << j << " " << p << " " << u << " " << v << " " << w << " " << C(u+w, m-2-u-v) << " " <<  pw[n-k+1]%mo <<"\n";
			++j;
		}
//		cout << ans << "\n";
	}
//	cout << ans << "\n";
	printf("%lld\n", (mo + pw[n] - ans) % mo);
}

int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &c, &T);
//	T = 1;
	pw[0] = fc[0] = inv[0] = inv[1] = 1;
	for(i=1; i<N; i++) fc[i] = fc[i-1]*i%mo;
	for(i=2; i<N; i++) inv[i] = (mo - mo / i) * inv[mo%i] % mo;
	for(i=1; i<N; i++) inv[i] = inv[i-1] * inv[i] % mo;
	for(i=1; i<N; i++) pw[i] = 2ll * pw[i-1] % mo;
	while(T--) sol();
	return 0;
}
