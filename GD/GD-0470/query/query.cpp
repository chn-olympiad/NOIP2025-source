#include <bits/stdc++.h>
using namespace std;
int n, q, a[3005], st[3005][3005], l, r, ans[3005], vis[3005];
unsigned long long sum;
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for(int i = 1; i <= n; i++){
		scanf("%d", a + i);
		a[i] += a[i - 1];
	}
	scanf("%d", &q);
	while(q--){
		scanf("%d%d", &l, &r);
		sum = 0;
		for(int i = 1; i <= n; i++){
			vis[i] = 0;
			ans[i] = 0;
			for(int k = l; k <= r && i + k - 1 <= n; k++){
				for(int j = max(1, i - k + 1); j <= i; j++){
					int o = j + k - 1;
					if(!vis[i]){
						ans[i] = a[o] - a[j - 1];
						vis[i] = 1;
					}
					ans[i] = max(ans[i], a[o] - a[j - 1]);
				}
			}
			sum ^= 1ull * (i * ans[i]);
//			printf("%llu\n", ans[i]);
			
		}
		printf("%llu\n", sum);
	}
	return 0;
}
