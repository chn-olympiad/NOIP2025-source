#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int n, x[100010], y[100010];
vector <int> v;
ll m, ans = 0;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
//	freopen("candy7.in", "r", stdin);
//	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	bool f1 = 1, f2 = 1;
	for (int i = 1 ; i <= n ; i++)
		scanf("%d%d", &x[i], &y[i]),
		f1 &= x[i] == y[i], f2 &= x[i] >= y[i];
	if (f1) {
		int ans = 1 << 30;
		for (int i = 1 ; i <= n ; i++) ans = min(ans, x[i]);
		printf("%lld\n", m / ans);
		return 0;
	}
	if (f2) {
		int pos = 1, k = 1 << 30;
		for (int i = 1 ; i <= n ; i++) k = min(k, x[i]);
		for (int i = 2 ; i <= n ; i++)
			if (x[pos] + y[pos] > x[i] + y[i])
				pos = i;
		ll ans = m / (x[pos] + y[pos]) * 2;
		m %= x[pos] + y[pos];
		if (m >= k) ++ans;
		printf("%lld\n", ans);
		return 0;
	}
	int pos = 1;
	for (int i = 2 ; i <= n ; i++)
		if (x[i] + y[i] < x[pos] + y[pos]) pos = i;
	for (int i = 1 ; i <= n ; i++)
		if (i ^ pos) v.push_back(x[i]);
	sort(v.begin(), v.end());
	bool F = true;
	ans += m / (x[pos] + y[pos]) * 2, m %= x[pos] + y[pos];
	if (m >= x[pos]) F = false, ++ans, m -= x[pos];
	
//	for (int i = 0 ; i <= n ; i++) {
//		if (v[i] >= x[pos]) break;
//		cout << v[i] << " ";
//	} cout << endl << x[pos] << " " << y[pos] << " " << F << "    " << m << " " << ans << endl;
	
	int l = 0;
	while (l + 1 < (int)v.size()) {
		int p = v[l++], q = v[l++], r = F ? y[pos] : x[pos];
		if (m + r - p - q >= 0)
			++ans, m += r - p - q;
		else {
			l -= 2;
			break;
		}
		F = !F;
//		cout << m << " ";
	}// cout << endl << m << " " << ans << " " << l << endl;
	while (l + 2 < (int)v.size()) {
		int p = v[l++], q = v[l++], r = v[l++];
		if (m + x[pos] + y[pos] - p - q - r >= 0)
			++ans, m += x[pos] + y[pos] - p - q - r;
		else {
			l -= 3;
			break;
		}
		F = !F;
	}
	while (l < (int)v.size() && m >= min(v[l], !F ? y[pos] : x[pos])) {
		++ans, m -= min(v[l], !F ? y[pos] : x[pos]);
		if ((!F ? y[pos] : x[pos]) > v[l]) ++l;
		else F = !F;
	}
	printf("%lld\n", ans);
	return 0;
}

/*
20
5 2
2 7
1 20
2 3
6 1
*/
