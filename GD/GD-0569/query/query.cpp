#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef unsigned long long ULL;
const int N = 5e4 + 5;
const ULL inf = 1e18;
int n, q;
ULL a[N], s[N];
signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> n;
	for(int i = 1; i <= n; ++i){
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	cin >> q;
	while(q--){
		int l, r;
		cin >> l >> r;
		ULL ans = 0;
		for(int i = 1; i <= n; ++i){
			ULL val = -inf; 
			for(int len = l; len <= r; ++len)
				for(int j = max(1, i - len + 1); j <= i; ++j) val = max(val, s[j + len - 1] - s[j - 1]);
			
			ans ^= i * val;
		} 
		cout << ans << endl; 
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
