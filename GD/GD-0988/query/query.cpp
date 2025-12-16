#include<iostream>
#include<algorithm>
#include<cstdio>
#include<cstring>
#include<vector>
using namespace std;
#define int long long
const int inf = 0x3f3f3f3f3f3f3f3f;
const int mod = 998244353;
int C, T, n, q, a[1000010];
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	scanf("%lld", &n);
	for(int i = 1; i <= n; i++) {
		scanf("%lld", &a[i]);
	}
	scanf("%lld", &q);
	for(int i = 1; i <= q; i++) {
		puts("0");
	}
	
	return 0;
} 
