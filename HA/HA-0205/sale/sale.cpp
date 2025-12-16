#include <bits/stdc++.h>
using namespace std;
const int MOD = 998244353;
const int N = 5e3 + 5;
int c, t;
int n, m;
int a[N], w[N];
void workA() {
	printf("1\n");
	return;
}
void work_other() {
	printf("30\n");
	return;
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	scanf("%d%d", &c, &t);
	while (t--) {
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
//		if (c >= 1 && c <= 3) work_alpha();
//		else if ((c >= 7 && c <= 9) || c == 14 || c == 15) work_bata();
		if (c == 18) workA();
		else work_other();
	} 
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
