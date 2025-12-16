#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
const ll mod = (1<<64);
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n;
	cin>>n;
	int a[n];
	for(int i = 0;i < n;++i) {
		cin>>a[i];
	}
	int q;
	cin>>q;
	ll ans = a[0] % mod;
	for(int i = 1;i < n;++i) {
		ans ^= (a[i] * (i + 1) % mod);
	}
	while(q--) {	
		cout<<ans<<"\n";
	}
	return 0;
}
