#include <bits/stdc++.h>
using namespace std;

const int N = 5e4+10;

int n, k[N];
int a[N], pre[N];

signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n;
	for (int i = 1;i<= n;i++) {
		cin >> a[i];
		pre[i] = pre[i-1] + a[i];
	}
	int Q, l, r;
	cin >> Q;
	while (Q--) {
		cin >> l >> r;
		for (int i = 1;i<= n;i++) k[i] = -0x3f3f3f3f;
		for (int len = l;len<= r;len++) {
			for (int i = 1;i+len-1<= n;i++) {
				int sum = pre[i+len-1]-pre[i-1];
//				cout << i << " " << i+len << " " << sum << endl;
				for (int j = i;j<= i+len-1;j++) {
					k[j] = max(k[j], sum);
				}
			}
		}
		unsigned long long ans = k[1];
		unsigned long long MID;
//		for (int i = 1;i<= n;i++) {
//			cout << k[i] << " ";
//		} cout << endl;
 		for (int i = 2;i<= n;i++) {
			MID = i * k[i];
			ans ^= MID;
		}
		cout << ans << '\n';
	}
	return 0;
}
