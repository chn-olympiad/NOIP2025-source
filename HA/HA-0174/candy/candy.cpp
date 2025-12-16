#include<bits/stdc++.h>
using namespace std;
const long long MAXN = 1e5+5;
long long n, m, sum = 1e9+10, ans = 0, min_op = 1e9+10, min_op_i = 0;
struct cadys {
	long long lp, op, sums;
} cadss[MAXN];
bool cmp(cadys a, cadys b) {
	return a.lp < b.lp;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for(long long i = 0; i < n; ++i) {
		cin >> cadss[i].lp >> cadss[i].op;
		cadss[i].sums = cadss[i].lp + cadss[i].op;
		sum = min(sum, cadss[i].sums);
	}
	sort(cadss, cadss + n, cmp);
	for(long long i = 0; m >= 0; ++i) {
		if(cadss[i].sums == sum) {
			ans += (m / sum) * 2 + (m - sum * (m / sum)) / min(min_op, cadss[i].lp);
			break;
		}
		if(cadss[i].lp >= cadss[i].op && cadss[i].sums > sum) continue;
		++ans, m -= cadss[i].lp;
		min_op = min(cadss[i].op, min_op);
	}
	cout << ans << endl;
	return 0;
}