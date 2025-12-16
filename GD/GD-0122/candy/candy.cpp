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
const int N = 2e6 + 10;
bool Mst;
int n, m, x[N], y[N], f[N];
void work() {
	cin >> n >> m;
//	n = 1e5, m = 1e18;
	int mn = 2e9;
//	for(int i = 1; i <= n; i ++)
//		x[i] = 23, y[i] = 1, mn = min(mn, x[i] + y[i]);
	for(int i = 1; i <= n; i ++)
		cin >> x[i] >> y[i], mn = min(mn, x[i] + y[i]);
	sort(x + 1, x + n + 1);
	int ans = m / mn * 2;
	for(int i = 1, sum = 0; i <= n; i ++) {
		sum += x[i];
		ans = max(ans, i + (m - sum) / mn * 2);
	} 
	cout << ans << '\n';
}
bool Med;
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cerr << abs(&Mst - &Med) / 1048576. << "Mb\n"; 
	int T = 1;
	while(T --) work();
	
	return 0;
} 
