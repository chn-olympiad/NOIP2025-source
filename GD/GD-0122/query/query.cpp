#include <iostream>
#include <cstring>
#include <algorithm>
#include <queue>
#define int long long
#define x first
#define y second
using namespace std;
typedef pair<int, int> PII;
typedef long long ll;
const int N = 5e4 + 10;
bool Mst;
int n, a[N], m, ans[N], L[N], R[N], minl, maxr, q[N], hh, tt, s[N], val[N];
int tmp[40][N];
bool Med;
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cerr << abs(&Mst - &Med) / 1048576. << "Mb\n"; 
	cin >> n;
	for(int i = 1; i <= n; i ++) cin >> a[i], s[i] = s[i - 1] + a[i];
	cin >> m;
	minl = 1e9;
	for(int i = 1; i <= m; i ++) {
		cin >> L[i] >> R[i];
		minl = min(minl, L[i]);
		maxr = max(maxr, R[i]);
	}
	for(int k = 1; k <= 32; k ++) {
		hh = 0, tt = -1;
		for(int i = 1; i <= n; i ++) tmp[k][i] = val[i] = -1e18;
		for(int i = 1; i <= n - k + 1; i ++) val[i] = s[i + k - 1] - s[i - 1];
		for(int i = 1; i <= n; i ++) {
			while(hh <= tt && val[q[tt]] <= val[i]) tt --;
			while(hh <= tt && q[hh] < i - k + 1) hh ++;
			q[++ tt] = i;
			tmp[k][i] = max(tmp[k][i], val[q[hh]]);
		}
	}
	for(int i = 1; i <= m; i ++) {
		unsigned long long res = 0;
		for(int i = 1; i <= n; i ++) ans[i] = -1e18;
		for(int k = L[i]; k <= R[i]; k ++) {
			if(k <= 32) {
				for(int i = 1; i <= n; i ++) ans[i] = max(ans[i], tmp[k][i]);
				continue; 
			}
			hh = 0, tt = -1;
			for(int i = 1; i <= n; i ++) val[i] = -1e18;
			for(int i = 1; i <= n - k + 1; i ++) val[i] = s[i + k - 1] - s[i - 1];
			for(int i = 1; i <= n; i ++) {
				while(hh <= tt && val[q[tt]] <= val[i]) tt --;
				while(hh <= tt && q[hh] < i - k + 1) hh ++;
				q[++ tt] = i;
				ans[i] = max(ans[i], val[q[hh]]);
			}
		}
		for(int i = 1; i <= n; i ++)
			res ^= (unsigned long long)i * ans[i];
		cout << res << '\n';
	}
	
	
	return 0;
} 
