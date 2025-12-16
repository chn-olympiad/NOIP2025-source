#include<bits/stdc++.h>
#define LL long long
using namespace std;

const LL INF = 0x3f3f3f3f;
const int maxn = 1e5+5;
LL n, m;
pair<LL, LL> a[maxn];

int main () {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	LL x = INF, y = INF;
	for (int i=1; i<=n; i++) {
		cin >> a[i].first >> a[i].second;
		if (a[i].first + a[i].second < x + y) {
			x = a[i].first;
			y = a[i].second;
		}
	}
	sort(a+1, a+1+n);
	LL ans = m/(x+y)*2;
	if (m%(x+y) >= x) ans++;
	for (int i=1; i<=n; i++) {
		if (m < a[i].first) break;
		LL now = i;
		m -= a[i].first;
		now += m/(x+y)*2;
		if (a[i].first < x && m%(x+y) >= x) {
			now++;
		}
		if (a[i].first >= x && m%(x+y) >= y) {
			now++;
		}
		ans = max(ans, now);
	}
	cout << ans << '\n';
} 
