#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5; 
int n, m, ans, sum;
struct candy{
	int xi, yi, tot;
} c[N];
bool cmp1(candy x, candy y){
	return x.tot < y.tot;
}
bool cmp2(candy x, candy y){
	return x.xi < y.xi;
}
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++){
		cin >> c[i].xi >> c[i].yi;
	}
	if (n == 1){
		int cnt = 0;
		while (m >= 0){
			cnt++;
			if (cnt % 2 != 0){
				m -= c[1].xi;
			}
			else m -= c[1].yi;
		}
		cout << cnt - 1;
		return 0;
	}
	sort(c + 1, c + n + 1, cmp1);
	for (int j = 1; ; j++){
		sort(c + 2, c + n + 1, cmp2);
		int a = c[1].xi, b = c[1].yi, k = c[2].xi;
		if (a < b){
			if (k <= a){
				if (sum + k <= m){
					ans++;
					sum += k;
					swap(c[2].xi, c[2].yi);
				}
				else {
					cout << ans;
					return 0;
				}
			}
			else {
				if (sum + a <= m){
					ans++;
					sum += a;
					swap(c[1].xi, c[1].yi);
				}
				else {
					cout << ans;
					return 0;
				}
			}
		}
		else if (a == b){
			if (a <= k){
				if (sum + a <= m){
					ans++;
					sum += a;
				}
				else {
					cout << ans;
					return 0;
				}
			}
			else { // a > k
				if (sum + k <= m){
					ans++;
					sum += k;
					swap(c[2].xi, c[2].yi);
				}
				else {
					cout << ans;
					return 0;
				}
			}
		}
		else { // a > b
			if (a <= k){
				if (sum + a <= m){
					ans++;
					sum += a;
					swap(c[1].xi, c[1].yi);
				}
				else {
					cout << ans;
					return 0;
				}
			}
			else {
				if (sum + k <= m){
					ans++;
					sum += k;
					swap(c[2].xi, c[2].yi);
				}
				else {
					cout << ans;
					return 0;
				}
			}
		}
	}
	return 0;
}

