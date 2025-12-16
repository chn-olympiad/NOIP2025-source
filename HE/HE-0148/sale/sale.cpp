#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 55;

struct node {
	int a, w, id;
} a[N];

int x[N], f[N][2 * N];

bool cmp(node a, node b) {
	if ((1.0*a.a /a.w) != (1.0*b.a/b.w)) return (1.0*a.a /a.w) > (1.0*b.a/b.w);
	else if (a.a != b.a) return a.a > b.a;
	else return a.id < b.id;
}

void work_2n() {
	int n, m; cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> x[i];
	
	int ms = m, ans = 0;
	for (int i = 0; i < (1 << n); i++) {
		m = ms;
		for (int j = 1; j <= n; j++) {
			bool d = i & (1 << (j - 1));
			a[j].id = j;
			if (d) {
				a[j].a = x[j];
				a[j].w = 1;
			} else {
				a[j].a = x[j];
				a[j].w = 2;
			}
		}
		
		sort(a + 1, a + 1 + n, cmp);
		int sum = 0;
		for (int j = 1; j <= n; j++) {
			if (!m) break;
			if (a[j].w <= m) {
				sum += a[j].a;
				m -= a[j].w;
			}
		}
		memset(f, 0, sizeof f);
		for (int j = 1; j <= n; j++)
			for (int v = ms; v >= a[j].w; v--) {
				f[j][v] = max(f[j - 1][v], f[j- 1][v - a[j].w] + a[j].a);
				//cout << v << " " << j << " " << f[j][v] << " @";
			}
		int maxx = 0;
		for (int j = 0; j <= ms; j++) maxx = max(maxx, f[n][j]);
		if (maxx <= sum) ans++;
		//cout << maxx << " " << sum << "\n";
	}
	cout << ans;
}

signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c, t; cin >> c >> t;
	while (t--) {
		work_2n();
		cout << "\n";
	}
	
	return 0;
}

