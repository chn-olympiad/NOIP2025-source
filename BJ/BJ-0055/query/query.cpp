#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int MAXN = 5e4;
const ll INF = 0x3f3f3f3f3f3f3f3f;
int n, Q, a[MAXN + 5];
int q[MAXN + 5], head, tail;
ll pre[MAXN + 5], b[MAXN + 5], mx[MAXN + 5];
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1; i <= n; i ++) scanf("%d", a + i);
	for (int i = 1; i <= n; i ++) pre[i] = pre[i - 1] + a[i];
	scanf("%d", &Q);
	while (Q --) {
		int L, R;
		scanf("%d%d", &L, &R);
		fill(mx + 1, mx + n + 1, ~INF);
		for (int len = L; len <= R; len ++) {
			fill(b + 1, b + n + 1, ~INF);
			for (int i = 1; i + len - 1 <= n; i ++) {
				b[i] = pre[i + len - 1] - pre[i - 1];
			}
			head = tail = 1;
			for (int i = 1; i < len; i ++) {
				while (head < tail && b[i] > b[q[tail - 1]]) tail --;
				q[tail ++] = i;
				mx[i] = max(mx[i], b[q[head]]);
			}
			for (int i = len; i <= n; i ++) {
				while (head < tail && q[head] < i - len + 1) head ++;
				while (head < tail && b[i] > b[q[tail - 1]]) tail --;
				q[tail ++] = i;
				mx[i] = max(mx[i], b[q[head]]);
			}
		}
		ull ans = 0;
		for (int i = 1; i <= n; i ++) ans ^= (ull) i * mx[i];
		printf("%llu\n", ans);
	}
	return 0;
}
