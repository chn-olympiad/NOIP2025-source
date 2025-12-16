#include <bits/stdc++.h>
#define pb push_back
using namespace std;

const int N = 1e5 + 10;
typedef long long ll;
const ll inf = 1ll << 60;
typedef pair<ll, int> pli;
int n;
ll w1[N], w2[N], m, m2 = inf, ans;
vector<ll> h, h2; 

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for(int i = 1; i <= n; i++) {
		scanf("%lld%lld", &w1[i], &w2[i]);
		m2 = min(m2, w1[i] + w2[i]);
	}
	for(int i = 1; i <= n; i++)
		h.pb(w1[i]);
	sort(h.begin(), h.end());
	int last = 1;
	for(; last <= n; last += 2) {
		int i = last;
		if(h[i] + h[i - 1] > min(m, m2)) break;
		ans += 2, m -= h[i] + h[i - 1];
		h2.pb(m2 - h[i]), h2.pb(m2 - h[i - 1]);
	}
	for(; last <= n; last++)
		h2.pb(h[last - 1]);
	ans += 2ll * (m / m2), m %= m2;
	sort(h2.begin(), h2.end());
	for(auto i : h2) {
		if(i > m) break;
		ans++, m -= i;
	}
	printf("%lld\n", ans);
	return 0;
}
