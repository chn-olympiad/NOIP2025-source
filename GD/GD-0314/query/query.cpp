#include <bits/stdc++.h>
#define LL long long
#define lp p << 1
#define rp p << 1 | 1
#define fu(x , y , z) for(int x = y ; x <= z ; x ++)
using namespace std;
const int N = 5e4 + 5;
const LL mod = 18446744073709551616;
int n;
LL ans , a[N] , tr[N << 2] , lzy[N << 2] , k[N] , s[N];
void pd (int p) {
	tr[lp] = max (tr[lp] , lzy[p]);
	tr[rp] = max (tr[rp] , lzy[p]);
	lzy[lp] = max (lzy[lp] , lzy[p]);
	lzy[rp] = max (lzy[rp] , lzy[p]);
	lzy[p] = 0;
}
void chg (int p , int l , int r , int L , int R , LL v) {
//	cout << p<<"\n";
	if (L <= l && r <= R) {
		tr[p] = max (tr[p] , v);
		lzy[p] = max (lzy[p] , v);
	}
	else {
		int mid = l + r >> 1;
		pd (p);
		if (L <= mid) chg (lp , l , mid , L , R , v);
		if (mid < R) chg (rp , mid + 1 , r , L , R , v);
		tr[p] = max (tr[lp] , tr[rp]);
	}
}
void qry (int p , int l , int r) {
//	cout << p<<"\n";
	if (l == r) {
		k[l] = tr[p];
	}
	else {
		int mid = l + r >> 1;
		pd (p);
		qry (lp , l , mid);
		qry (rp , mid + 1 , r);
	}
}
int main () {
	freopen ("query.in" , "r" , stdin);
	freopen ("query.out" , "w" , stdout);
	scanf ("%d" , &n);
	fu (i , 1 , n) {
		scanf ("%lld" , &a[i]);
		a[i] = (a[i] + mod) % mod;
		s[i] = (s[i - 1] + a[i]) % mod;
	}
	int T;
	scanf ("%d" , &T);
//	cout <<1;
	int L , R;
	while (T --) {
		memset (tr , 0 , sizeof (tr));
		memset (lzy , 0 , sizeof (lzy));
		scanf ("%d%d" , &L , &R);
		if (T != 1) {
			R = L = (L + R) / 2;
		}
		fu (len , L , R) {
			fu (i , 1 , n - len + 1) {
				chg (1 , 1 , n , i , i + len - 1 , (s[i + len - 1] - s[i - 1] + mod) % mod);
			}
		}
		qry (1 , 1 , n);
		ans = 0;
//		cout <<11;
//		fu (i , 1 , n) cout << k[i] << " ";
//		return 0;
		fu (i , 1 , n) {
			ans ^= (i * k[i] % mod);
		}
		printf ("%lld\n" , ans);
	}
	return 0;
}
