#include<iostream>
#include<algorithm>
using namespace std;
int mian(); int main() { return mian(); }

#define ll long long
const int N = 1e5 + 15;
const int inf = 2e9 + 29;
int n, m, a[N], b[N], _;

int mian() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	_ = scanf("%d%d", &n, &m);
	int mic = inf;
	for(int i = 1; i <= n; ++i) {
		_ = scanf("%d%d", &a[i], &b[i]);
		mic = min(mic, a[i] + b[i]);
	}
	sort(a + 1, a + 1 + n);
	int sum = 0, ans = m / mic * 2;
	for(int i = 1; i <= n; ++i)	{
		sum += a[i];
		if(sum > m) break;
		ans = max( ans, (m - sum) / mic * 2 + i );
	}
	printf("%d\n", ans);
	return 0;
}