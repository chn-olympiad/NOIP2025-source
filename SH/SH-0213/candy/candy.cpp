#include <bits/stdc++.h>
using namespace std;
const int N = 100009;
long long n, m, x[N], y[N], z[N], flag, sum, xianzai, chaliang, ans, zhizhen = 0, shuliang = 0;
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
	}
	for (int i = 1; i <= n; i++) {
		z[i] = x[i] + y[i];
	}
	flag = 1;
	sum = z[1];
	for (int i = 1; i < n; i++) {
		if(z[i + 1] < sum) {
			flag = i + 1;
			sum = z[i + 1];
		}
	}
	xianzai = m / sum;
	chaliang = m - xianzai * sum;
	ans = xianzai * 2;
	long long tutu = ans, cnt = chaliang;
	sort(x + 1, x + n + 1);	
	
		while (1) {
			long long ans1 = tutu - 2 * (shuliang);
			shuliang++;
			zhizhen++;
			while (zhizhen <= n) {
				if (cnt - x[zhizhen] >= 0) {
					cnt -= x[zhizhen];
					zhizhen++;
				} else {
					zhizhen--;
					break;
				}
			}
			if (zhizhen == n + 1) {
				zhizhen--;
				ans1 = ans1 + zhizhen;
				if (ans1 >= ans) {
					ans = ans1;
				}
				cout << ans;
				return 0;
			}
			ans1 = ans1 + zhizhen;
			if(ans1 >= ans) {
				ans = ans1;
			} else {
				cout << ans;
				return 0;
			}
			cnt += sum;
		}
	return 0;
}
