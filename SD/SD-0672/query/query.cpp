#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;

const int N = 50010;
const ll inf = 1e10;
int n, a[N], q, L, R;
ll s[N], k[N];

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for(int i = 1; i <= n; i++) {
		scanf("%d", &a[i]);
		s[i] = s[i - 1] + a[i]; 
	}
	scanf("%d", &q);
	while(q--) {
		scanf("%d%d", &L, &R);
		for(int i = 1; i <= n; i++)
			k[i] = -inf;
		for(int i = 1; i <= n; i++) {
			for(int j = L; j <= R; j++) {
				for(int l = 1; l + j - 1 <= n && l <= i; l++) {
					int r = l + j - 1;
					if(i <= r)
						k[i] = max(k[i], s[r] - s[l - 1]);
				}
			}
		}
		ull res = 0;
		for(int i = 1; i <= n; i++)
			res ^= ((ull)k[i] * i);
		printf("%llu\n", res);
	}
	return 0;
}
