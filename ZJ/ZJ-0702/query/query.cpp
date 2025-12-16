#include<bits/stdc++.h>
using namespace std;
const int N = 5e4 + 5;
const long long Mod = 0xffffffffffffffff;
int n,q,a[N];
int k[N],f[N];
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i];
	cin >> q;
	while (q--) {
		int l,r;
		long long ans;
		for (int i = 1; i <= n; i++)
			k[i] = 0, f[i] = 0;
		cin >> l >> r;
		if (l == r) {
			cout << (l * a[l]) % Mod << endl;
			continue;
		}
		cout << ans;
	}
	return 0;
}