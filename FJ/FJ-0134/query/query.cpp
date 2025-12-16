#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e4 + 5; 
int n, q, L, R, a[N], s[N], ans[N];

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	scanf("%lld", &n);
	for (int i = 1; i <= n; i ++)
		scanf("%lld", &a[i]); 
	for (int i = 1; i <= n; i ++)
		s[i] = s[i - 1] + a[i];
		
	scanf("%lld", &q);
	while (q --) {
		scanf("%lld%lld", &L, &R);
		
		for (int i = 1; i <= n; i ++)
			ans[i] = -1e18;
		
		for (int len = L; len <= R; len ++)
			for (int i = 1; i + len - 1 <= n; i ++)
			{
				int j = i + len - 1;
					
				int sum = s[j] - s[i - 1];
				for (int k = i; k <= j; k ++)
					ans[k] = max(ans[k], sum);
			}
		
//		for (int i = 1; i <= n; i ++)
//			printf("D - %d\n", ans[i]);
		
		// Output	
		unsigned long long anss = 0;
		for (int i = 1; i <= n; i ++) {
			unsigned long long tmp = i * ans[i];
			anss ^= tmp;
		}
			
		cout << anss << endl;
//		printf("%ull\n", anss);
	}
	
	return 0;
} 

// wo zhende buhui T2 T3 T4 zhongde renhe yiti
// zaijian.

// NA XIE TONG DE JI YI
// LUO ZAI CHUN DE NI TU LI
// ZI YANG LE DA DI
// KAI CHU XIA YI GE HUA JI
