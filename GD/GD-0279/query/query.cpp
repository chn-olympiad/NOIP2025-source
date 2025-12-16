#include <stdio.h>
#include <algorithm>
using namespace std;
#define int long long
#define MAXN 1005
int n;
int a[MAXN], s[MAXN], k[MAXN];
int ans[MAXN][MAXN];//长度为len, 经过i 
bool vis[MAXN];
unsigned long long outi[MAXN][MAXN];
struct TREE{
	int l, r;
	int mnx;
}t[1005][1005 << 2];
signed main(void){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%lld", &n);
	for(int i = 1; i <= n; i++){
		for(int j = 1; j <= n; j++)
			ans[i][j] = -1e18;
		k[i] = -1e18;
	}
	for(int i = 1; i <= n; i++){
		scanf("%lld", a + i);
		s[i] = s[i - 1] + a[i];
	}
	int q;
	scanf("%lld", &q);
	while(q--){
		int L, R;
		scanf("%lld%lld", &L, &R);
		unsigned long long out = 0;
		for(int i = 1; i <= n; i++)
			k[i] = -1e18;
		for(int len = L; len <= R; len++){
			if(!vis[len]){
				for(int i = 1; i + len - 1 <= n; i++){
					for(int j = i; j <= i + len - 1; j++){
						ans[len][j] = max(ans[len][j], s[i + len - 1] - s[i - 1]);
						//k[j] = max(k[j], ans[len][j]);
					}
				}
			}
			vis[len] = true;
			for(int i = 1; i <= n; i++){
				k[i] = max(k[i], ans[len][i]);
			}
		}
		for(int i = 1; i <= n; i++)
			out ^= (k[i] * i);
		printf("%llu\n", out);
	}
	return 0;
}
