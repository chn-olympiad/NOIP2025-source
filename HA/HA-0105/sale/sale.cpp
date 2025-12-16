#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod = 998244353;
const int maxn = 1e4 + 10;
int a[maxn];
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	cin>>c>>t;
	while(t--) {
		int n, m;
		cin>>n>>m;
		for(int i = 0;i < n;++i) {
			cin>>a[i];
		}
		ll ans = 1;
		for(int i = 0;i < n;++i) {
			ans = ans * 2 % mod;
		}
		cout<<ans % mod<<"\n";
	}
	return 0;
}
