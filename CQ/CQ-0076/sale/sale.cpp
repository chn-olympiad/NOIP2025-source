#include<bits/stdc++.h>
using namespace std;
namespace Luo_ty{
	const int MAXN = 5005, mod = 998244353;
	int a[MAXN];
	int ksm(int a, int pow){
		int ans = 1;
		while(pow){
			if(pow & 1) ans = 1ll * ans * a % mod;
			a = 1ll * a * a % mod;
			pow >>= 1; 
		}
		return ans;
	}
	void pls(int &x, int y){
		x += y;
		if(x >= mod) x -= mod;
	}
	bool cmp(int a, int b){
		return a > b;
	}
	int c[MAXN][MAXN], base[MAXN];
	int main(){
		int _c, T;
		scanf("%d%d", &_c, &T);
		c[0][0] = 1;
		base[0] = 1;
		for(int i = 1;i <= 5000;i++){
			base[i] = 2ll * base[i - 1] % mod;
			c[i][0] = 1;
			for(int j = 1;j <= i;j++){
				c[i][j] = c[i - 1][j] + c[i - 1][j - 1];
				if(c[i][j] >= mod) c[i][j] -= mod;
			}
		}
		while(T--){
			int n, m;
			scanf("%d%d", &n, &m);
			for(int i = 1;i <= n;i++){
				scanf("%d", &a[i]);
			}
			sort(a + 1, a + n + 1, cmp);
			int it = 1, ans = base[n];
			//枚举w=1的数 
			for(int i = 1;i <= n;i++){
				//前面这些是不管w=1还是2都会被算的 
				while(it <= i && a[it] >= 2 * a[i]) it++;
				//枚举最大的2是多少
				int tit = i + 1;
				for(int j = it;j < i;j++){
					int val = 0;
					//枚举前面有几个选择w=2的 
					for(int k = it - 1;~k;k--){
						int res = m - 2 - 2 * k - (j - it);
						if(res < 0) continue;
						pls(val, 1ll * c[it - 1][k] * c[i - j - 1][res] % mod);
					}
					while(tit <= n && a[i] + a[tit] >= 2 * a[j]) tit++;
					pls(ans, mod - 1ll * val * base[n - tit + 1] % mod);
				} 
			}
			printf("%d\n", ans);
		}
		return 0;
	}
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	return Luo_ty::main();
}//Inter Milan & Chelsea 2012
/*
0 1
3 2
1 3 5
*/
