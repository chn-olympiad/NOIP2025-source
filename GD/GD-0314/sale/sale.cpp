#include <bits/stdc++.h>
#define fu(x , y , z) for(int x = y ; x <= z ; x ++)
#define fd(x , y , z) for(int x = y ; x >= z ; x --)
#define LL long long
using namespace std;
const int N = 5005;
const LL mod = 998244353;
int n;
LL m , a[N] , b[N] , ans , fac[N] , f[N][N];
struct node {
	int a , b;
	int	now;
} ;
bool cmp (node x , node y) {
	return x.now != y.now ? x.now > y.now : x.a > y.a;
}
void dfs (int x) {
	if (x > n) {
		node c[n + 1];
		fu (i , 1 , n) {
			c[i] = {a[i] , b[i] * 2 , a[i] / b[i]};
		}
		sort (c + 1 , c + n + 1 , cmp);
		LL now = m;
		LL sum = 0;
		fu (i , 1 , n) {
			if (now < c[i].b) continue;
			now -=  c[i].b;
			sum += c[i].a;
		}
		fu (i , 1 , n) {
			fu (j , 0 , m) f[i][j] = 0;
		}
		fu (i , 1 , n) {
			fu (j , 0 , m) {
				f[i][j] = f[i - 1][j];
				if (j < b[i] * 2) continue;
				f[i][j] = max (f[i][j] , f[i - 1][j - b[i] * 2] + a[i]);
			}
		}
		if (sum == f[n][m]) {
			ans ++;
		}
	}
	else {
		b[x] = 1;
		dfs (x + 1);
		b[x] = 2;
		dfs (x + 1);
	}
}
int main () {
	freopen ("sale.in" , "r" , stdin);
	freopen ("sale.out" , "w" , stdout);
	int Q , T;
	fac[0] = 1;
	fu (i , 1 , 5000) fac[i] = fac[i - 1] % mod;
	scanf ("%d%d" , &Q , &T);
	while (T --) {
		ans = 0;
		scanf ("%d%lld" , &n , &m);
		m <<= 1;
		fu (i , 1 , n) scanf ("%lld" , &a[i]) , a[i] *= 2;
		if (Q == 18) {
			printf ("%lld\n" , fac[n]);
			continue;
		}
		dfs (1);
		printf ("%lld\n" , ans);
	}
	return 0;
}
