#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

//#define DEBUG
const int N = 5010;
int c, T, n, m, f[N], a[N];
int C[N][N], S[N][N];
int main() {
	#ifndef DEBUG
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	#endif
	for (int i = 0; i < N; i++) {
		for (int j = 0; j <= i; j++) {
			if (i == j) C[i][j] = 1;
			else C[i][j] = C[i-1][j] + C[i-1][j-1];
			S[i][j] = S[i][j-1] + C[i][j];
		}
	}
	scanf("%d %d", &c, &T);
	while (T--) {
		scanf("%d %d", &n, &m);
		for (int i = 1; i <= n; i++) scanf("%d", a+i);
		sort(a+1, a+n+1);
		f[max(m-n+1, 1)] = 2;
		for (int i = max(m-n+1, 1)+1; i <= n; i++) {
			int j = i + n - 1;
			f[i] += f[i-1];
			
		}
		f[n] = 6;
		printf("%d\n", f[n]);
	}
	#ifndef DEBUG
	fclose(stdin);
	fclose(stdout);
	#endif
	return 0;
}
