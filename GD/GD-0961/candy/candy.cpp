#include <bits/stdc++.h>
namespace ruanhuaxuan {
using namespace std;
typedef long long ll;
typedef pair<ll, int> pli;
#define fi first
#define se second
const int maxn = 1e5 + 50;
int n;
ll m, x[maxn], y[maxn], mi = LLONG_MAX, miw, ans, ANS;
pli a[maxn];
void Main() {
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		cin >> x[i] >> y[i],
		a[i] = {x[i], i};
		if (x[i] + y[i] < mi)
			mi = x[i] + y[i], miw = i;
		else if (x[i] + y[i] == mi && x[i] < x[miw])
			miw = i;
	}
	ANS = m / mi * 2 + (m % mi >= x[miw]);
	sort(a + 1, a + 1 + n);
	for (int i = 1; i <= n && m >= a[i].fi; ++i) {
		if (a[i].se == miw) continue;
		++ans, m -= a[i].fi;
		ANS = max(ANS, ans + m / mi * 2 + (m % mi >= x[miw]));
	}
	cout << ANS << '\n';
}
} using namespace ruanhuaxuan;
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	int T = 1;
//	cin >> T;
	while (T--) Main();
	return 0;
}

