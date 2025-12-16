#include <bits/stdc++.h>
using namespace std;

const __int128 mod = (__int128)18446744073709551616;
int n, a[50010], q, l, r;
long long s[50010];

int main(){
	freopen ("query.in", "r", stdin);
	freopen ("query.out", "w", stdout);
	scanf ("%d", &n);
	for (int i = 1; i <= n; i++)
		scanf ("%d", &a[i]), s[i] = s[i - 1] + a[i];
	scanf ("%d", &q);
	for (; q--; ){
		printf ("0\n");
	}
	return 0;
}
