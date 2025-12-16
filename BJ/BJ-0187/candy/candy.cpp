#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 100010;

int n;
ll m, ans, x[N], y[N];
struct Candy {
	ll cost, num; bool t;
};
vector<Candy> q;

bool cmp(Candy a, Candy b) {
    return a.cost * b.num < b.cost * a.num;
}

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
		q.push_back({x[i], 1, false});
		q.push_back({x[i] + y[i], 2, true});
	}
	sort(q.begin(), q.end(), cmp);
	for (Candy c : q) {
		if (m == 0) break;
		if (m < c.cost) continue;
		if (c.t == false) {
			ans++;
			m -= c.cost;
		} else {
			ans += (m / c.cost) * c.num;
			m %= c.cost;
		}
	}
	cout << ans << "\n";
	return 0;
}
