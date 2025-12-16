#include <bits/stdc++.h>

#define int long long 

constexpr int N = 5005,mod = 998244353;

int a[N],b[N],dp[N];

struct node{
	int val,cost;
}p[N];

inline int ksm(int x,int y){
	int ans = 1;
	while(y){
		if(y & 1) ans = ans * x % mod;
		x = x * x % mod; y >>= 1;
	}
	return ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	freopen("sale7.in","r",stdin);
//	freopen("my.txt","w",stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	int c,t;
	std::cin >> c >> t;
	while(t -- ){
		int ans = 0,n,m;
		std::cin >> n >> m;
		for(int i = 1; i <= n; ++ i){
			std::cin >> a[i];
		}
		if(n <= 10){
			for(int i = 0; i < (1 << n); ++ i){
				
				dp[0] = 0;
				for(int j = 1; j <= m; ++ j) dp[j] = 0;
				for(int j = 0; j < n; ++ j){
					if(i >> j & 1){
						// 2
						for(int k = m; k >= 2; -- k){
							dp[k] = std::max(dp[k],dp[k - 2] + a[j + 1]);
						}
					}else{
						for(int k = m; k >= 1; -- k){
							dp[k] = std::max(dp[k],dp[k - 1] + a[j + 1]);
						}
					}
				}
				int tot = 0;
				for(int j = 0; j < n; ++ j){
					if(i >> j & 1){
						p[++ tot] = (node){
							a[j + 1],2
						};
					}else{
						p[++ tot] = (node){
							a[j + 1] * 2,1
						};
					}
				}
				std::sort(p + 1,p + tot + 1,[&](const node & a,const node & b){
					if(a.val == b.val) return a.cost > b.cost;
					return a.val > b.val;
				});
				int res = 0,remain = m;
				for(int j = 1; j <= tot; ++ j){
					if(p[j].cost <= remain){
						remain -= p[j].cost;
						if(p[j].cost == 1){
							res += p[j].val / 2;
						}else{
							res += p[j].val;
						}
					}
				}
				if(res == dp[m]){
					++ ans;
//					for(int j = 0; j < n; ++ j){
//						if(i >> j & 1) std::cout << 2 << ' ';
//						else std::cout << 1 << ' ';
//					}
//					std::cout << '\n';
				}
			}
			std::cout << ans << '\n';
		}else if(m == 2){
			ans = ksm(2,n);
			// 容斥掉不合法的情况
			// 此时一定是最大值这里是 2，否则一定合法 
			std::sort(a + 1,a + n + 1);
			for(int i = n - 1; i >= 1; -- i){
				// 此时钦定 i 填 1
				if(a[i] * 2 > a[n]){
					for(int j = i - 1; j >= 1; -- j){
						// 钦定 j 填 1
						if(a[i] + a[j] < a[n]){
							ans = (ans + mod - ksm(2,j - 1)) % mod;
						} 
					}
					ans = (ans + mod - 1) % mod;
				} 
			}
			std::cout << ans << '\n';
		}else{
			std::cout << ksm(2,n) << '\n';
		}
	}
	return 0;
}
