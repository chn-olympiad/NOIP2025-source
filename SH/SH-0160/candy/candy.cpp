#include <bits/stdc++.h>
using namespace std;
int n , x[100005] , y[100005] , sum[100005] , mn = 2e9;
long long m , ans , f[100005];
int read () {
	int x = 0 , f = 1;
	char s = getchar ();
	while (s < '0' || s > '9') {
		if (s == '-') f = -1;
		s = getchar ();
	}
	while (s >= '0' && s <= '9') {
		x = x * 10 + s - '0';
		s = getchar ();
	}
	x *= f;
	return x;
}
void write (int x) {
	if (x < 0) {
		putchar ('-');
		x = -x;
	}
	if (x > 9) write (x / 10);
	putchar (x % 10 + '0');
}
int main () {
	freopen ("candy.in" , "r" , stdin);
	freopen ("candy.out" , "w" , stdout);
	scanf ("%d%lld" , &n , &m);
	for (int i = 1; i <= n; i++) {
		scanf ("%d%d" , &x[i] , &y[i]);
		sum[i] = x[i] + y[i];
		mn = min (mn , sum[i]);
	}	
	sort (x + 1 , x + n + 1);
	for (int i = 1; i <= n; i++) {
		f[i] = f[i - 1] + x[i];
	}
	for (int i = 0; i <= n; i++) {
		ans = max (ans , i + (m - f[i]) / (long long) mn * 2);
	}
	printf ("%lld" , ans);
	return 0;
} 
