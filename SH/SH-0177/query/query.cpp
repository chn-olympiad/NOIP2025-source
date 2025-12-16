#include <bits/stdc++.h>
using namespace std;
using ull = unsigned long long;
using ll = long long;
static const size_t MAXN = 5e4 + 5;
int a[MAXN]; int N, Q;
ll pfx[MAXN], res[MAXN];
void work() {
	int L, R; cin >> L >> R;
	for (int i = 1; i <= N; i++)
		for (int len = L; len <= R; len++)
			for (int j = max(1, i - len + 1); j <= i; j++)
				res[i] = max(pfx[min(j + len, N)] - pfx[j - 1], res[i]);
	ull ans  = res[1];
	for (int i = 2; i <= N; i++)
		ans ^= (i * (ull)res[i]);
	cout << ans << "\n";
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> N;
	for (int i = 1; i <= N; i++) cin >> a[i];
	for (int i = 1; i <= N; i++) pfx[i] = a[i] + pfx[i - 1];
	cin >> Q;
	while (Q--) work();
	return 0;
} 
