#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn = 2e5 + 5;

namespace bdykn {

int n, k, q, t, x[maxn], y[maxn], a[maxn];
ll m, sumx[maxn];

bool cmp1(int i, int j) {
	return x[i] + y[i] < x[j] + y[j];
}

void main() {
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) cin >> x[i] >> y[i];
	ll minxy = 1e18;
	for (int i = 1; i <= n; ++i) 
		if (x[i] + y[i] < minxy) minxy = x[i] + y[i];
	sort(x + 1, x + n + 1);
	for (int i = 1; i <= n; ++i) sumx[i] = sumx[i - 1] + x[i];
	
	ll sum = 0; int j = 0;
	while (j <= n) {
		int j1 = upper_bound(sumx + 1, sumx + n + 1, sum + min(minxy, m)) - sumx - 1;
		if (j1 - j < 2) break;
		sum += sumx[j1] - sumx[j];
		m -= sumx[j1] - sumx[j];
 		j = j1;
	}
	ll cnt = j;
	cnt += m / minxy * 2;
	m %= minxy;
	for (int i = j + 1; i <= n; ++i) {
		if (m >= x[i]) {
			++cnt;
			m -= x[i];
		} else break;
	} 
	cout << cnt;
}

}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	bdykn::main(); 
	cout.flush();
	fclose(stdin); fclose(stdout);
	return 0;
}
