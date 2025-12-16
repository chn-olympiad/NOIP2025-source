#include <bits/stdc++.h>
using namespace std;
const int N = 8e3 + 5;
int n, m;
int p[N];
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	scanf("%d%d", &n, &m);
	for (int i = 2; i <= n; i++) scanf("%d", &p[i]);
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
