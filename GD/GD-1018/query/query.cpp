#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>
#define mems(x, y) memset((x), (y), sizeof (x))
#define mcpy(x, y) memcpy((x), (y), sizeof (x))
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair <int, int> pii;
typedef long double wisdom;

const int N = 5e4 + 5;
int a[N], L[N], R[N], vis[N]; ll S[N], A[N], mx[N], ans[520][N]; ull RANS[N];
int hd = 1, ta, que[N];
int main() {
	freopen("query.in", "r", stdin); freopen("query.out", "w", stdout);
	int n, q; bool FL = true; scanf("%d", &n);
	for (int i = 1; i <= n; i++) scanf("%d", &a[i]), S[i] = S[i - 1] + a[i];
	scanf("%d", &q);
	for (int i = 1; i <= q; i++) scanf("%d%d", &L[i], &R[i]), FL &= (L[i] == R[i]), vis[L[i]]++, vis[R[i] + 1]--;
	for (int i = 1; i <= n; i++) vis[i] += vis[i - 1];
	mems(ans, -0x3f);
	for (int len = 1; len <= n; len++) if (vis[len]) {
		for (int i = 1; i <= n; i++) A[i] = -1e18;
		for (int i = 1; i + len - 1 <= n; i++) A[i] = S[i + len - 1] - S[i - 1];
		hd = 1, ta = 0;
		for (int i = 1; i <= n; i++) {
			while (hd <= ta && i - que[hd] + 1 > len) hd++;
			while (hd <= ta && A[que[ta]] < A[i]) ta--;
			que[++ta] = i; mx[i] = A[que[hd]];
		}
		for (int z = 1; z <= q; z++) if (L[z] <= len && len <= R[z]) {
			if (L[z] == R[z]) {RANS[z] = 0; for (int i = 1; i <= n; i++) RANS[z] ^= (ull)i * mx[i]; continue;}
			for (int i = 1; i <= n; i++) {
				ans[z][i] = max(ans[z][i], mx[i]);
			}
		}
	}
	for (int z = 1; z <= q; z++) {
		if (L[z] == R[z]) {printf("%llu\n", RANS[z]); continue;}
		ull qwq = 0;
		for (int i = 1; i <= n; i++) qwq ^= (ull)i * ans[z][i];
		printf("%llu\n", qwq);
	}
	return 0;
}