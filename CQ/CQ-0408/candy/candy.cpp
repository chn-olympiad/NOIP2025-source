#include<bits/stdc++.h>
using namespace std;
namespace cqsunny{
	int n;
	long long m;
	int a[100010], b[100010];
	int main(){
		scanf("%d %lld", &n, &m);
		int t = 2e9;
		for(int i = 1; i <= n; ++ i){
			scanf("%d %d", &a[i], &b[i]);
			t = min(t, a[i] + b[i]);
		}
		sort(a + 1, a + n + 1);
		long long pans = (m / t) * 2;
		long long ru = m % t;
		int x = 1;
		while(x <= n && ru >= a[x]){
			ru -= a[x];
			++ x;
			++ pans;
		}
		long long ans = 0;
		int r = n + 1;
		for(int i = 1; i <= n; ++ i){
			if(a[i] * 2 <= t){
				ans = i;
				m -= a[i];
				long long p = m / t, u = m % t;
				if(u >= a[i + 1]){
					continue;
				} 
				ans += p * 2;
				r = i + 1; 
				while(r <= n && u >= a[r]){
					u -= a[r];
					++ ans;
					++ r;
				}
				pans = max(pans, ans);
			}
			else{
				r = i;
				break;
			}
		} 
		printf("%lld", pans);
		return 0;
	}
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	return cqsunny::main();
}
