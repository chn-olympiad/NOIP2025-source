#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5e4 + 10;
int a[maxn],s[maxn];
int n,q;
void print(__int128 x) {
	int wei[40],top = 0;
	while(x) {
		wei[++top] = x % 10;
		x /= 10;
	}
	for (int i = top; i >= 1; i--) {
		cout << wei[i];
	}
	cout << "\n";
}
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	cin >> q;
	for (int i = 1; i <= q; i++) {
		int L,R;
		cin >> L >> R;
		__int128 Ans = 0;
		for (int j = 1; j <= n; j++) {
			int ans = -1e18;
			for (int k = L; k <= R; k++) {
				for (int l = max(1ll,j - k + 1); l <= j && (l + k - 1) <= n; l++) {
					int r = l + k - 1;
					ans = max(ans,s[r] - s[l - 1]);
				}
			}
			__int128 zha = 4294967296;
			__int128 now,mod = zha * zha;
			now = (__int128)ans;
//			cout << i << " " << ans << " ";
			now *= j;
			now %= mod;
			Ans ^= now;
		} 
		print(Ans);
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
