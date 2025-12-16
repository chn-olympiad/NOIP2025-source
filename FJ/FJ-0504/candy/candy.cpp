#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 10;
ll n, m, tmp = 1e18, ans, sum[N];
struct node {
    ll a, b;
} p[N];
bool cmp(node a, node b) {
    return a.a < b.a;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout); 
    cin >> n >> m;
    for (int i = 1; i <= n; i ++ ) {
        cin >> p[i].a >> p[i].b;
        if (p[i].a + p[i].b < tmp) tmp = p[i].a + p[i].b;
    }
    sort(p + 1, p + n + 1, cmp);
    for (int i = 1; i <= n; i ++ ) sum[i] = sum[i - 1] + p[i].a;
    for (int i = 0; i <= n; i ++ ) {
    	ll t = m - sum[i];
    	if (t < 0) break;
    	ans = max(ans, i + (t / tmp) * 2);
	}
	cout << ans;
    return 0;
}
