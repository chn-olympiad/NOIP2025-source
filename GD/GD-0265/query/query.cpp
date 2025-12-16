#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int maxn = 5e4 + 10;
ll a[maxn], pre[maxn], ans[maxn];

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	int n; cin >> n;
	for (int i=1; i<=n; i++) {
		cin >> a[i];
		pre[i] = pre[i-1] + a[i];
	}
	
	int q; cin >> q;
	while (q--) {
		memset(ans, -0x3f, sizeof(ans));
		int L, R; cin >> L >> R;
		for (int len=L; len<=R; len++) {
			for (int i=1; i+len-1<=n; i++) {
				for (int j=i; j<=i+len-1; j++) {
					ans[j] = max(ans[j], pre[i+len-1] - pre[i-1]);
				}
			}
		}
		
		unsigned long long out = 0;
		for (int i=1; i<=n; i++) {
//			printf("ans(%d) = %lld\n", i, ans[i]);
			out = out ^ ((((__int128)ans[i]) * i) & (-1ll));
		}
		cout << out << '\n';
	}
	
	return 0;
}

