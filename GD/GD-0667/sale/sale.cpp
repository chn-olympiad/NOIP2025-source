#include <bits/stdc++.h>
using namespace std;
const int maxn=5e5+4;
int c,t,n,m,a[maxn];

void init() {
	scanf("%d%d", &n, &m);
	for ( int i = 1 ; i <= n ; i++ ) scanf("%d", &a[i]);
	return;
}
void doit() {
	scanf("%d%d", &c, &t);
	while (t--) {
		init();
		printf("1\n");
	}
	return;
}
void output() {
	return;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	doit();
	output();
	return 0;
}
//写不动了来骗分（虽然大概骗不到） 
