#include <bits/stdc++.h>
using namespace std;

#define ri register int
#define il inline
#define ll long long
#define inf 0x3f3f3f3f
const int N = 100005;
il ll read();

ll n, m;
ll a[N], b[N], summi, mit, ans, mia;

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	summi = 2e18;
	for (ri i=1; i<=n; i++) {
		a[i] = read();
		b[i] = read();
		if (summi > a[i] + b[i]) {
			summi = a[i] + b[i];
			mit = i;
			mia = a[i];
		}
	}
	sort(a + 1, a + n + 1);
	bool pd = 0;
	for (ri i=1; i<=n; i++) {
		if (a[i] * 2 >= summi) {
			if (pd) {
				if (m - b[mit] >= 0) {
					m -= b[mit];
					ans++;
				} else {
					break;
				}
			}
			while (m - summi >= 0) {
				m -= summi;
				ans += 2;
			}
			if (m - b[mit] >= 0) {
				m -= b[mit];
				ans++;
			}
			if (m - a[i] >= 0) {
				m -= a[i];
				ans++;
			}
			break;
		} 
		if (m - a[i] >= 0) {
			m -= a[i];
			ans++;
			if (i == mit) {
				pd = 1;
			}
		} else {
			break;
		}
	}
	cout << ans;
	return 0;
}
il ll read()
{
	ll x = 0, f = 1;
	char c = getchar();
	while (c < '0' || '9' < c) {
		if (c == '-') {
			f = -1;
		}
		c = getchar();
	}
	while ('0' <= c && c <= '9') {
		x = x * 10 + c - 48;
		c = getchar();
	}
	return x * f;
}
