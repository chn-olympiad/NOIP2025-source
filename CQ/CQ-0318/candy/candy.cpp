#include <bits/stdc++.h>
#define FASTIO ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
using namespace std;
using ll = long long;
using pii = pair<int, int>;
const int N = 1e5 + 5;
ll x[N], y[N], m, pre[N];
int n;
void wrong(void) {
    vector<ll> vec;
    for (int i = 1; i <= n; ++i) 
        vec.push_back(x[i]);
    sort(vec.begin(), vec.end());
    ll mi = 1e10;
    for (int i = 1; i <= n; ++i) 
    	mi = min(mi, x[i] + y[i]);
    for (int i = 1; i <= n; ++i) 
    	pre[i] = pre[i - 1] + vec[i - 1];
	ll ret = 0;
	for (int i = 0; i <= n; ++i) {
		ll now = m - pre[i];
		ll tmp = i + (now / mi) * 2ll; 
		ret = max(ret, tmp);
	}
	cout << ret << '\n';
}
int main() {
    FASTIO;
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
        cin >> x[i] >> y[i];
    }
    wrong();
    return 0;
}
// finished at 8:55
// expect : 100 pts
