#include <iostream>
#include <cstdio> 
using namespace std;
int a[50010];
long long sum[50010];
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n;
	cin >> n;
	for (int i = 1; i <= n; i++){
		cin >> a[i];
		sum[i] = a[i] + sum[i - 1];
	}
	int q;
	cin >> q;
	while (q--){
		int l, r;
		cin >> l >> r;
		unsigned long long ans = 0;
		for (int i = 1; i <= n; i++){
			long long an = -100010;
			for (int j = l; j <= r; j++){
				for (int s = max(i - j + 1, 1); s <= min(i, n - j + 1); s++){
					int e = s + j - 1;
					an = max(an, sum[e] - sum[s - 1]);
				}
			}
			ans ^= (unsigned long long)(an * i);
		}
		cout << ans << endl;
	}
	return 0;
}
