#include<bits/stdc++.h>
using namespace std;
const int N = 5e4 + 5;
int Mod = 998244353;
struct node {
	double w;
	int id;
} b[N];
int a[N];
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	int c,t;
	cin >> c >> t;
	while (t--) {
		long long ans = 0;
		int n,m,cnt = 0;
		cin >> n >> m;
		bool f = true;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			if (f && a[i] != a[i-1] && i >= 2)
				f = false;
			b[++cnt].w = a[i], b[++cnt].w = (a[i]*1.00)/2;
		}
		if(f) {
			ans = pow(2,n);
			cout << ans % Mod << endl;
			for (int i = 1; i <= n; i++) a[i] = 0,b[i].w = b[i].id = 0;
			for (int i = n+1; i <= cnt; i++) b[i].w = b[i].id = 0;
			continue;
		}
		ans = pow(m,2);
		cout << ans % Mod << endl;
		for (int i = 1; i <= n; i++) a[i] = 0,b[i].w = b[i].id = 0;
		for (int i = n+1; i <= cnt; i++) b[i].w = b[i].id = 0;
	}
	return 0;
}