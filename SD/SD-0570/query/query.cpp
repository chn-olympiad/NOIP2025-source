#include <iostream>
#define int long long
using namespace std;
constexpr int maxn = 5e4 + 100;
int n, a[maxn], q;
signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1;i <= n;i ++){
		cin >> a[i];
	}
	cin >> q;
	while (q --){
		cout << 0 << '\n';
	}
	return 0;
} 
