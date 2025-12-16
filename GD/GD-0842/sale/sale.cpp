#include <bits/stdc++.h>
#define int long long

using namespace std;

constexpr int N = 5e3 + 7;
constexpr int Mod = 99824353;
int c, t, n, m;
int a[N];
struct node{
	double x;
	int id;
} xinjiabi[N];

bool cmp(node xx, node yy) {
	if(xx.x == yy.x) {
		if(a[xx.id] == a[yy.id]) return xx.id < yy.id;
		else return a[xx.id] > a[yy.id];
	} return xx.x > yy.x;
}

void solve() {
	memset(a, 0, sizeof(a));
	cin >> n >> m;
	int ans = 0;
	
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	for(int i = 0; i < (1 << n); i++) {
		memset(xinjiabi, 0, sizeof(xinjiabi));
		for(int j = 1; j <= n; j++) {
			xinjiabi[j].x = 1.0 * a[j] / ((i << j) + 1);
			xinjiabi[j].id = j;
		}
		int maxn = -1;
		for(int j = 1; j < (1 << n); j++) {
			int sum = 0, v = m;
			for(int k = 1; k <= n; k++) {
				if((j << k) == 1) {
					if(v - (j << k) - 1 >= 0) {
						v -= ((j << k) + 1);
						sum += a[k];
					}
				}
			}
			maxn = max(maxn, sum);
		}
		int now = 0;
		sort(xinjiabi + 1, xinjiabi + n + 1, cmp);
		
		int v = m;
		for(int j = 1; j <= n; j++) {
			if(m - (i << xinjiabi[j].id) - 1 >= 0) {
				now += a[xinjiabi[j].id - 1];
				v -= ((i << xinjiabi[j].id) + 1);
			}
		}
		if(maxn == now) ans = (ans + 1) % Mod;
	}
	
	cout << ans % Mod - 1 << '\n';
}

signed main() {
	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> t;
	while(t--) {
		solve();
	}
	
	return 0;
} 
