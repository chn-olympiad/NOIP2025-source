#include <bits/stdc++.h>
using namespace std;
#define ll long long 
#define ull unsigned long long
ll n , a[100000 + 5] , q;
ll b[100000 + 5][24];
ll lg[100000 + 5] ;
ll qu (ll x , ll y) {
	if (x > y) return 0;
	if (y == 0) return 0;
	ll k = lg[y - x + 1] ;
	return min (b[x][k] , b[y - (1 << k) + 1][k]) ;
} 
int main () {
	cin >> n ;
	for (int i = 1;i <= n;i ++)
		cin >> a[i] ;
	cin >> q;
	unsigned long long res = 0;
	for (int i = 2;i <= n;i ++)
		lg[i] = lg[i / 2] + 1 ;
	for (int i = 1;i <= n;i ++)
		b[i][0] = a[i] + b[i - 1][0] ;
	for (int j = 1;j <= lg[n];j ++)
		for (int i = 1;i + (1 << j) - 1 <= n;i ++) 
			b[i][j] = min (b[i][j - 1] , b[i + (1 << (j - 1))][j - 1]) ;
	
	ll l,r ;
	for (int i = 1;i <= q;i ++) {
		cin >> l >> r;
		unsigned long long resp = 0;
		for (int j = 1;j <= n;j ++) {
			ull ress = -(1LL << 50);
			for (int k = j;k - j + 1 <= r;k ++) {
				if (k - j + 1 >= l) {
					int le = k - r + 1 ;
					// le - 1 ... j - 1
					//cout << b[k][0] - qu (le - 1,j - 1) << ",";
					ress = max (ress , (ull)(b[k][0] - qu (le - 1,j - 1)));
				}
				else {
					int le = k - r + 1 , re = k - l + 1 ;
					//cout << b[k][0] - qu (le - 1,re - 1) << ",";
					ress = max (ress , (ull)(b[k][0] - qu (le - 1,re - 1)));
				}
			}
			resp ^= (ull)(i) * ress ;
		}
		cout << resp << "\n" ;
	}
	return 0;
}