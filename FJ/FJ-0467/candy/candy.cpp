#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 1e5 + 10;
int n;
ll m;
struct Node {
	ll a, b;
} t[N];
bool cmp(Node A, Node B) {return A.a < B.a;}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> t[i].a >> t[i].b;
	ll mn = 1e18;
	for (int i = 1; i <= n; i++) mn = min(mn, t[i].a + t[i].b);
	sort(t + 1, t + n + 1, cmp); 
	ll sum = 0, ans = 0;
	for (int i = 1; i <= n; i++)
		if (sum <= m) {
			ans = max(ans, 1ll * ((i - 1) + (m - sum) / mn * 2ll));
			sum += t[i].a;
		}
	if (sum <= m) ans = max(ans, 1ll * (n + (m - sum) / mn * 2ll));
	cout << ans << "\n";
	return 0;
}
