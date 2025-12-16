#include <iostream>
#define int long long
using namespace std;
const int  maxn = 8010;
int a[maxn];
signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int t;
	cin >> t;
	while(t--){
		int n, m;
		cin >> n;
		for(int i = 1; i < n; i++) cin >> a[i];
		int k;
		if(k & 1) cout << k << '\n';
		else cout << 0 << '\n';
	}
	return 0;
}
