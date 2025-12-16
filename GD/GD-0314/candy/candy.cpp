#include <bits/stdc++.h>
#define fu(x , y , z) for(int x = y ; x <= z ; x ++)
#define LL long long
using namespace std;
const int N = 1e5 + 5;
int n;
LL a[N] , b[N] , aa[N] , a1 , m , s[N] , st;
LL sol (LL x) {
	int i = upper_bound (s + 1 , s + a1 + 1 , x) - s;
	return i - 1;
}
int main () {
//	freopen ("candy7.in" , "r" , stdin);
	freopen ("candy.in" , "r" , stdin);
	freopen ("candy.out" , "w" , stdout);
	LL mins = 2e18 + 5;
	int p;
	scanf ("%d%lld" , &n , &m);
	fu (i , 1 , n) {
		scanf ("%lld%lld" , &a[i] , &b[i]);
		aa[i] = a[i];
		if (a[i] + b[i] < mins) {
			mins = a[i] + b[i];
			p = i;
		}
	}
	fu (i , 1 , p - 1) aa[i] = a[i];
	fu (i , p + 1 , n) aa[i - 1] = a[i];
	sort (aa + 1 , aa + n);
	LL ans = 0;
	st = 1;
	if (a[p] < b[p]) {
		fu (i , 1 , n - 1) {
			if (aa[i] > m || aa[i] > a[p]) {
				st = i;
				break;
			}
			m -= aa[i];
			ans ++;
		}
		if (st == 0) st = n - 1;
		if (m < a[p]) {
			printf ("%lld\n" , ans);
			return 0;
		}
		m -= a[p];
		ans ++;
		swap (a[p] , b[p]);
	}
	
	fu (i , st , n - 1) aa[i - st + 1] = aa[i];
	a1 = n - 1 - st + 1; 
	aa[++a1] = a[p];
	fu (i , 1 , a1) s[i] = s[i - 1] + aa[i];
	sort (aa + 1 , aa + a1 + 1);
	LL ans1 = ans , ans2 = 0;
	if (m < mins) {
		ans += sol (m);
	}
	else {
		ans1 += m / mins * 2 + sol (m % mins);
		fu (i , 1 , m / mins) {
			ans2 = ans + (m / mins - i) * 2 + sol (m % mins + mins * i);
			if (ans2 <= ans1) break;
			ans1 = ans2;
		}
	}
	printf ("%lld" , ans1);
	return 0;
}
