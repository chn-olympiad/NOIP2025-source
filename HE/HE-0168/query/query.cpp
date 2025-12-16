#include<bits/stdc++.h>
#define int long long 
const int N = 5e4 + 10;
using namespace std;
int n, q;
int a[N];
void print (__int128 a) {
	if (a < 0) putchar('-'),a *= -1;
	vector <char> c;
	while (a) {
		c.push_back(a%10 + '0');
		a/= 10;
	}
	for (int i = c.size()-1; i >=0; i--) putchar(c[i]);
}  
signed main() {	
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	__int128 res = 1;
	for (int i = 1; i <= 64; ++i) res *= 2;
	cin >> n;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	__int128 ans = 0;
	for (int i = 1; i <= n; ++i) 
		ans = ans ^ ((a[i]*i) % res);
	
	cin >> q;
	while (q--) {
		print(ans);
	}

	print(ans);
	return 0;
}
