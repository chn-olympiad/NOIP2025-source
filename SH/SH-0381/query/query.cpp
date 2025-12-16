#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[50005], t, pre[50005], ans[50005], st[50005][25], lg[50005];
int query(int l, int r){
	int k = lg[r - l + 1];
	return max(st[l][k], st[r - (1 << k) + 1][k]);
}
signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	lg[0] = -1;
	for (int i = 1; i <= n; i++){
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
		lg[i] = lg[i / 2] + 1;
	}
	for (int i = n; i >= 0; i--){
		st[i][0] = pre[i];
	}
	for (int i = 1; i <= 20; i++){
		for (int j = 1; j + (1 << (i - 1)) <= n; j++){
			st[j][i] = max(st[j][i - 1], st[j + (1 << (i - 1))][i - 1]);
		}
	}
	cin >> t;
	while (t--){
		int l, r;
		cin >> l >> r;
		for (int i = 1; i <= n; i++){
			ans[i] = -1e18;
		}
		for (int j = 1; j + l - 1 <= n; j++){
			for (int i = j; i <= min(n, j + r - 1); i++){
				ans[i] = max(ans[i], query(max(j + l - 1, i), min(n, j + r - 1)) - pre[j - 1]);
			}
		}
		unsigned long long out = 0;
		for (int i = 1; i <= n; i++){
			unsigned long long tmp = ans[i] * i;
			out ^= tmp;
		}
		cout << out << endl;
	}
	return 0;
}

