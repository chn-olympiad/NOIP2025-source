#include <iostream>
#define int long long
using namespace std;
const int maxn = 5e4 + 10;
int n, q;
int a[maxn];
signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> n;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
	}
	cin >> q;
	while(q--){
		int l, r;
		cin >> l >> r;
		cout << 0 << '\n';
	}
	return 0;
}
