#include<bits/stdc++.h>
#define int long long
#define fo(i, a, b) for(int i = (a); i <= (b); i ++)
#define fd(i, a, b) for(int i = (a); i >= (b); i ++)

using namespace std;

namespace Qing_Hyun {
	const int N = 5e4 + 5;

	int n, q;
	int a[N], sum[N];

	void main() {
		cin >> n;
		fo(i, 1, n) {
			cin >> a[i], sum[i] = sum[i - 1] + a[i];
		}
		cin >> q;
		while(q --) {
			int L, R;
			cin >> L >> R;
			unsigned int ans = 0;
			fo(i, 1, n) {
				int cnt = -5e9;
				fo(l, 1, i) {
					fo(r, i, n) {
						if(r - l + 1 >= L && r - l + 1 <= R) {
							cnt = max(cnt, sum[r] - sum[l - 1]);
						}
					}
				}
				ans = (unsigned int)cnt * i ^ ans;
			}
			cout << ans << "\n";
		}
		return;
	}
}


signed main() {
	
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);

	Qing_Hyun::main();

	return 0;
}

