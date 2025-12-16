#include <bits/stdc++.h>
using namespace std;
#define x first
#define y second
#define mp(Tx, Ty) make_pair(Tx, Ty)
#define For(Ti, Ta, Tb) for(auto Ti = (Ta); Ti <= (Tb); Ti++)
#define Dec(Ti, Ta, Tb) for(auto Ti = (Ta); Ti >= (Tb); Ti--)
#define debug(...) fprintf(stderr, __VA_ARGS__)
#define range(Tx) begin(Tx),end(Tx)
const int N = 1e5 + 5;
int n;
long long m;
long long a[N], b[N], c[N];
int main() {
	assert(freopen("candy.in", "r", stdin));
	assert(freopen("candy.out", "w", stdout));
	cin.tie(nullptr)->sync_with_stdio(false);
	cin >> n >> m;
	For(i, 1, n) cin >> a[i] >> b[i];
	For(i, 1 ,n) c[i] = a[i] + b[i];
	sort(c + 1, c + n + 1);
	sort(a + 1, a + n + 1);
	long long sum = 0;
	long long maxn = 0;
	For(i, 1, n + 1) {
		maxn = max(maxn, (m - sum) / c[1] * 2 + i - 1);
		sum += a[i];
		if (sum > m) break; 
	}
	cout << maxn << '\n';
	return 0;
}
