#include <bits/stdc++.h>
using namespace std;
const int maxn = 5050;
int c, t, n, R;
struct node{
	int a, w, num; 
}price[maxn];

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> R;
		int a[maxn] = {};
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		sort(a + 1, a + n + 1);
		long long ans = 1;
		for(int i = 0; i <= n - 1; i++){
			ans *= 2;
		}
		cout << ans;
	}
	return 0;
}
