#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cstdlib>
using namespace std;
#define ll long long
int n; ll m, ans;
pair<ll, ll> a[100005], b[200005];
inline bool cmp(pair<ll, ll> aa, pair<ll, ll> bb) {
	if (aa.first * bb.second != bb.first * aa.second) return aa.first * bb.second < bb.first * aa.second;
	if (aa.second != bb.second) return aa.second > bb.second;
	return aa.first < bb.first;
}
inline bool _cmp(pair<ll, ll> aa, pair<ll, ll> bb) {
	return aa.first < bb.first;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL), cout.tie(NULL);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i].first >> a[i].second;
	for (int i = 1; i <= n; i++) b[i].first = a[i].first, b[i].second = 1;
	for (int i = 1; i <= n; i++) b[n + i].first = a[i].first + a[i].second, b[n + i].second = 2;
	sort(b + 1, b + 2 * n + 1, cmp);
	for (int i = 1; i <= 2 * n; i++) {
		if (m < b[i].first || !b[i].second) continue;
		//cout << "value=" << b[i].first << ",second=" << b[i].second;
		if (b[i].second == 1) ans++, m -= b[i].first, b[i].second = 0;
		else ans += m / b[i].first * 2, m -= m / b[i].first * b[i].first;
		//cout << ",remain=" << m << endl;
	}
	sort(b + 1, b + 2 * n + 1, _cmp);
	for (int i = 1; i <= 2 * n; i++) {
		if (m < b[i].first || !b[i].second) continue;
		//cout << "value=" << b[i].first << ",second=" << b[i].second;
		if (b[i].second == 1) ans++, m -= b[i].first, b[i].second = 0;
		else ans += m / b[i].first * 2, m -= m / b[i].first * b[i].first;
		//cout << ",remain=" << m << endl;
	}
	//cout << ans << ' ' << m << '\n';
	cout << ans << '\n';
	return 0;
}
