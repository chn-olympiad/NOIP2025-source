#include <bits/stdc++.h>
using namespace std;
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	cin >> t;
	while(t--){
		int n;
		cin >> n;
		int ans = 0, x;
		for(int i = 1; i <= n; i++) {
			cin >> x;
			ans += x;
		}
		cout << ans << "\n";
	} 
	return 0;
}
