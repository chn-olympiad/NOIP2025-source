#include <bits/stdc++.h>
using namespace std;

int c, T, n, m, a[5010], g[2][5010];
long long sum[5010];
array<long long, 3> v[5010];

bool cmp(const array<long long, 3> &A, const array<long long, 3> &B){
	if (A[0] != B[0])
		return A[0] > B[0];
	if (A[1] != B[1])
		return A[1] > B[1];
	return A[2] < B[2];
}

int main(){
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	scanf ("%d%d", &c, &T);
	for (; T--; ){
		scanf ("%d%d", &n, &m);
		for (int i = 1; i <= n; i++)
			scanf ("%d", &a[i]);
		int ans = 0;
		if (c <= 5){
			for (int i = 0; i < 1 << n; i++){
				for (int j = 1; j <= n; j++){
					int w = ((i >> (j - 1)) & 1) + 1;
					v[j] = {1LL * a[j] * (2 / w), a[j], j};
				}
				sort(v + 1, v + n + 1);
				reverse(v + 1, v + n + 1);
				int res = m;
				long long cnt = 0;
				for (int j = 1; j <= n; j++){
					int w = ((i >> (v[j][2] - 1)) & 1) + 1;
					if (w <= res)
						res -= w, cnt += a[v[j][2]];
				}
				int l0 = 0, l1 = 0;
				for (int j = 1; j <= n; j++){
					int w = ((i >> (j - 1)) & 1) + 1;
					if (w == 1)
						g[0][++l0] = a[j];
					else
						g[1][++l1] = a[j];
				}
				sort(g[0] + 1, g[0] + l0 + 1);
				reverse(g[0] + 1, g[0] + l0 + 1);
				sort(g[1] + 1, g[1] + l1 + 1);
				reverse(g[1] + 1, g[1] + l1 + 1);
				for (int j = 1; j <= l0; j++)
					sum[j] = sum[j - 1] + g[0][j];
				long long cnt2 = sum[min(l0, m)], pre = 0;
				for (int j = 1; j <= l1; j++){
					if (j * 2 > m)
						break;
					pre += g[1][j];
					cnt2 = max(cnt2, pre + sum[min(l0, m - 2 * j)]);
				}
				ans += (cnt == cnt2);
			}
			printf ("%d\n", ans);
			continue;
		}
		printf ("0\n");
	}
	return 0;
}
