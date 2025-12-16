#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N = 1e5;

int n;
ll m;
ll a[N+5], b[N+5];

bool vis[N+5];

int main(void)
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	scanf("%d %lld", &n, &m);
	ll mn2 = 1e18;
	for (int i = 1; i <= n; i++) {
		scanf("%lld %lld", &a[i], &b[i]);
		mn2 = min(mn2, 1ll*a[i] + b[i]);
	}
	
	sort(a + 1, a + n + 1);
	
	ll ans = m / mn2 * 2, sum = 0;
	for (int i = 1; i <= n; i++) {
		sum += a[i];
		if (sum > m) break;
		
		ans = max(ans, (m - sum) / mn2 * 2 + i);
	}
	
	printf("%lld\n", ans);
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

	//ll ans = 0;// = m / mn2 * 2;
	//m %= mn2;
	
//	printf("a[i] = %d mn2=%d\n", a[2], mn2);
//	for (int i = 1, j = n; i < j; i++) {
//		while (j > i && a[i] + a[j] >= mn2) j--;
//		if (j <= i) break;
//		if (m >= a[i] + a[j]) {
//			m -= a[i] + a[j];
//			ans += 2;
//			vis[i] = vis[j] = 1;
//		} else break;
//	}
//	
//	printf("stage1: ans: %d m=%d\n", ans, m);
//	ans += m / mn2 * 2;
//	m %= mn2;
//	
//	printf("stage2: ans: %d %d\n", ans, m);
//	
//	for (int i = 1; i <= n; i++) {
//		if (vis[i]) continue;
//		if (m >= a[i]) {
//			m -= a[i];
//			ans++;
//		} else break;
//	}

