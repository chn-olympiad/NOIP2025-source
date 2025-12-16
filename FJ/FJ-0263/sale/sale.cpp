#include <iostream>
#include <cmath>
#include <cstdio>
#include <algorithm>
#define ll long long
using namespace std;
const int N = 5e3 + 10;
const ll P = 998244353;
ll c, t;
ll n, m, ans;
ll a[N];
ll result(ll x) {
	ll res = 1;
	for (int i =1;i <= x; ++i) {
		res = res * 2 % P;
	}
	return res;
}
int main(){
	//freopen("sale.in", "r", stdin);
	//freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while(t--) {
		cin >> n >> m;
		for(int i = 1; i <= n; ++i) {
			cin >> a[i];
		}
		if(a[1] == a[2] && a[2] == a[3] && a[3] == a[4]) {
			cout << result(n) << "\n";
			continue;
		}
		if(m == 2) {
			sort(a+1, a+n + 1);
			int tot = 0;
			for(int i =1;i <= n;++i) {
				if(a[n]/2<a[i]){
					tot = i-1;
					break;
				}
			}
			cout << result(n - 1) << "\n";
		}
	}
	return 0;
}

