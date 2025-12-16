#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 10;
int x[N];
signed main(){
	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	int n, m;
	cin >> n >> m;
	int ms = 0x3f3f3f3f3f3f;
	int y;
	for (int i = 1; i <= n; i++){
		cin >> x[i] >> y;
		ms = min(ms, x[i] + y);
	}
	sort(x + 1, x + n + 1);
	int ans = m / ms * 2;
	int degree = 0;
	for (int i = 1; i <= n; i++){
		degree += x[i];
		ans = max(ans, (m - degree) / ms * 2 + i);
	}
	cout << ans << endl;
	return 0;
}