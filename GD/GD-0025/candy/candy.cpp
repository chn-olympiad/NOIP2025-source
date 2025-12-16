#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 100005;
int n, a[N], b[N], mn;ll m, ans;
template<typename T> inline void tmin(T& x, T y){x = min(x, y);}
template<typename T> inline void tmax(T& x, T y){x = max(x, y);}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> n >> m, mn = 2000000001;
	for (int i = 1;i <= n;i ++)
	cin >> a[i] >> b[i], tmin(mn, a[i] + b[i]);
	sort(a + 1, a + n + 1), ans = max(ans, m / mn * 2);
	for (int i = 1;i <= n;i ++){
		if ((m -= a[i]) < 0) break;
		ans = max(ans, m / mn * 2 + i);
	}cout << ans;
}