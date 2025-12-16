#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5e4 + 5,inf = 1e18;
int n,q,a[maxn],b[maxn],f[maxn][(int)log2(maxn) + 5];

void write(__int128 x) {
	if(x >= 10) write(x / 10);
	x %= 10;
	putchar(x + '0');
}

signed main (){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0),cout.tie(0);
	cin >> n;
	for(int i = 1;i <= n;i++) {
		cin >> a[i]; b[i] = b[i - 1] + a[i];
		f[i][0] = b[i];
//		cout << b[i] << " ";
	}
//	cout << '\n';
	for(int j = 1;j <= log2(n);j++) {
		for(int i = 1;i + (1 << j) - 1 <= n;i++) {
			f[i][j] = max(f[i][j - 1] , f[i + (1 << (j - 1))][j - 1]);
		//	cout << f[i][j] << " "; 
		}
		//cout << '\n';
	}
	__int128 mod = 1;
	for(int i = 1;i <= 64;i++) mod *= 2;
//	write(mod);
	cin >> q;
	while(q--) {
		int l,r; cin >> l >> r;
		__int128 ans = 0;
		for(int i = 1;i <= n;i++) {
			int maxx1 = -inf;
			for(int j = i;j >= max(1ll,i - r + 1);j--) {
				/*
				int maxx2 = -inf;
				for(int k = max(i,j + l - 1);k <= j + r - 1;k++) maxx2 = max(maxx2, b[k]);
				*/
				
				int ll = max(i,min(j + l - 1,n)),rr = min(j + r - 1,n);
				int k = log2(rr - ll + 1);
				int maxx2 = max(f[ll][k] , f[rr - (1 << k) + 1][k]);
				
			//	cout << maxx2 << " ";
				maxx1 = max(maxx1 , maxx2 - b[j - 1]);
			}
		//	cout << maxx1 << " ";
		//	cout << '\n';
			__int128 ax = maxx1 * i;
			ax = (ax % mod + mod) % mod;
			ans ^= ax;
		}
		//cout << '\n';
		if(ans < 0) {
			__int128 ans_ = ans + mod;
			write(ans_);
		} else write(ans);
		cout << '\n';
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/

