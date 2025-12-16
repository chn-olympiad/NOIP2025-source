#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 2e6 + 10;

int n, a[N], q, l, r;

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	scanf("%lld", &n);
	for(int i = 1; i <= n; ++ i) scanf("%lld", &a[i]);
	
	scanf("%lld", &q);
	
	while(q --)
	{
		scanf("%lld%lld", &l, &r);
		
		int ans = 0;
		for(int i = 1; i <= n; ++ i) ans ^= (i * a[i]);
		
		printf("%lld\n", ans); 
	}
	
	return 0;
}
