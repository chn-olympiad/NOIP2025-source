#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn = 5e3 + 1, mod = 998244353;
int a[maxn], dp[maxn][maxn<<1];
struct Node{int ord, ori; double xjb;}xiaor[maxn];
bool cmp(Node x, Node y){return (x.xjb == y.xjb ? x.ori > y.ori : x.xjb > y.xjb);}
int main(){
	freopen("sale.in", "r", stdin); freopen("sale.out", "w", stdout);
	int c, t, n, m; scanf("%d%d", &c, &t);
	while(t--){
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; i++) scanf("%d", &a[i]);
		if(c <= 5){
			ll ans = 0;
			for(int i = 0; i < (1<<n); i++){//¶¨¼Û 
				ll rbuy = 0;
				for(int j = 1; j <= n; j++) xiaor[j] = {j, a[j], ((double)a[j] / (((i>>(j-1))&1) + 1))};
				sort(xiaor + 1, xiaor + n + 1, cmp);
				int tmp = m;
				for(int j = 1; tmp > 0 && j <= n; j++){
					if(tmp >= ((i>>(xiaor[j].ord-1))&1) + 1){
						tmp -= ((i>>(xiaor[j].ord-1))&1) + 1;
						rbuy += xiaor[j].ori;
					}
				}

				memset(dp, 0, sizeof(dp));
				for(int j = 1; j <= n; j++)
					for(int k = 1; k <= m; k++)
						dp[j][k] = max(dp[j - 1][k], (k >= ((i>>(j-1))&1) + 1 ? dp[j - 1][k - (((i>>(j-1))&1) + 1)] + a[j] : -(1<<30)));
				ans = (ans + (dp[n][m] == rbuy)) % mod;
			}printf("%lld\n", ans);
		}else if((7 <= c && c <= 9) || c == 14 || c == 15){
			return 0;
		}
	}return 0;
}
