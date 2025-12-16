#include <bits/stdc++.h>
using namespace std;

namespace my_namespace {

using ll = long long;
const int maxN = 50010;
ll n, q;
ll a[maxN], sum[maxN];
ll change (ll x) {
	
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for (int i = 1; i <= n; i++) {
		cin>>a[i];
		sum[i] = sum[i-1] + a[i];
		
	}
	cin>>q;
	ll Lj, Rj;
	for (int t = 1; t <= q; t++) {
		cin>>Lj>>Rj;
	}
	return 0;
}

}

int main() {
	return my_namespace::main();
}
/*
The end of this competition, and the girl who crossed the code's errors.
*/
