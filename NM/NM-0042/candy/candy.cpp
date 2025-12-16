#include <bits/stdc++.h>
#define db double
#define ll long long
using namespace std;
int n;
db m;
db x[100005], y[100005];
double half[100005];
double o[100005];
bool cmp (double a, double b) {
	return 1.0 * a < 1.0 * b;
}
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
	cin >> n >> m;
	m *= 1.0;
	for (int i = 1; i <= n; i ++) {
		cin >> x[i] >> y[i];
		x[i] *= 1.0;
		y[i] *= 1.0;
		half[i] = ((1.0 * x[i] + 1.0 * y[i]) / 2.0);
		o[i] = 1.0 * x[i];
	}
	sort(half + 1, half + 1 + n, cmp);
	sort(o + 1, o + 1 + n, cmp);
    int i = 1, j = 1;
	int sm = 0;
	while(i <= n && j <= n) {
		if (m - (half[i] * 2.0) < 0 && m - o[j] < 0) break;
		if (1.0 * half[i] < 1.0 * o[j] && m - (half[i] * 2.0) > 0) {
			int num = 2.0 * (m * 1.0 / (half[i] * 2.0));
			sm += num;
			m -= (num / 2.0 * (half[i] * 2.0)) * 1.0;
			i ++;
		} else {
			sm ++;
			m -= o[j] * 1.0;
			j ++;
		}
	}
	cout << sm;
	return 0;
}
