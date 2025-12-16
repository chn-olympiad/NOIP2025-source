#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e4 + 5;
int a[N], sum[N];
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n;
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	int q;
	cin >> q;
	while (q--) {
		int l, r, ans = 0;
		cin >> l >> r;
		for (int i = 1; i <= n; i++) {
			int qaq = LONG_LONG_MIN;
			for (int sz = l; sz <= r; sz++) {
				for (int L = i - sz + 1; L <= i; L++) {
					int R = L + sz - 1;
					if (l >= 1 && L <= n && R >= 1 && R <= n) {
						qaq = max(qaq, sum[R] - sum[L - 1]);
					}	
				}
			}
			ans ^= qaq * i;
		}
		cout << (unsigned long long)ans << '\n';
	}
	return 0;
}
/*
第一次参加noip，写篇游记
预估：0+0+0+0=0
不会用noilinux导致的
希望我不要脚欠，把电源踢了
突然会用noilinux了
预估：[0,100]+[0,100]+[0,100]+[0,100]=[0,400]
似乎很合理。
明年再战！
题外话：j364，s140————j没ak，s踩线一等
可以退役了
*/
