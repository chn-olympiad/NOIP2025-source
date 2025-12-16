#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;

const int N = 5e4 + 10;
int n, q, a[N];
ll sum[N];

signed main(){
//	freopen("query.in", "r", stdin);
//	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++){
		cin >> a[i], sum[i] = sum[i - 1] + a[i];
	}
	cin >> q;
	for (int i = 1, l, r; i <= q; i++){
		cin >> l >> r;
		
	}
	return 0;
}
