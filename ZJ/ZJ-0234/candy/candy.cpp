#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 10;
int n, m, a, b, c, ans, p[N], q[N];
bool cmp(int u, int v){return u < v;}
signed main(){
	freopen("candy.in", "r", stdin); freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> n >> m; for(int i = 1, x, y; i <= n; i++)
		cin >> x >> y, p[i] = x, q[i] = x + y;
	sort(p + 1, p + n + 1, cmp);
	sort(q + 1, q + n + 1, cmp);
	for(int i = 0, sum = 0; i <= n; i++, sum += p[i])
		if(sum <= m)ans = max(ans, i + (m - sum) / q[1] * 2);
	cout << ans;
	return 0;
}
