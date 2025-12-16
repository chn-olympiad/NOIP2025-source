#include<bits/stdc++.h>
using namespace std;
namespace cqsunny{
	int c, T, n, m;
	int a[5010], fac[5010];
	long long f[10030], g[10030][2];
	int ans = 0;
	pair<int, int> b[5010], d[5010];
	bool cmp(int x, int y){
		return x > y;
	}
	bool cmp2(pair<int, int> x, pair<int, int> y){
		if(x.first * y.second == y.first * x.second){
			return x.first > y.first;
		}
		return x.first * y.second > y.first * x.second;
	}
	void dfs(int x){
		if(x > n){
			for(int i = 1; i <= n; ++ i){
				b[i] = d[i];
			}
			sort(b + 1, b + n + 1, cmp2);
	//		for(int i = 1; i <= n; ++ i){
	//			printf("%d %d\n", b[i].first, b[i].second); 
	//		}
			long long sum = 0, s = 0;
			int t = m;
			for(int i = 1; i <= n; ++ i){
				if(t >= b[i].second){
					t -= b[i].second;
					sum += b[i].first;
	//				printf("-%d %d\n", b[i].first, b[i].second);
				}
			}
			memset(f, 0, (m + 10) * sizeof(long long));
			for(int i = 1; i <= n; ++ i){
				s += b[i].second;
				for(int j = min(s, (long long)m); j >= b[i].second; -- j){
					f[j] = max(f[j], f[j - b[i].second] + b[i].first);
				}
			}
			long long maxn = 0;
			for(int i = 1; i <= m; ++ i){
				maxn = max(maxn, f[i]);
			}
	//		printf("%d %d\n", sum, maxn);
	//		putchar('\n');
			if(sum == maxn){
				++ ans;
			}
			return;
		}
		d[x] = {a[x], 1};
		dfs(x + 1);
		d[x] = {a[x], 2};
		dfs(x + 1);
	}
	int main(){
		scanf("%d %d", &c, &T);
		if(c == 16 || c == 18){
			while(T --){
				scanf("%d %d", &n, &m);
				for(int i = 1; i <= n; ++ i){
					scanf("%d", &a[i]);
				}
				int t = 1;
				while(n --){
					t <<= 1;
					t %= 998244353;
				} 
				printf("%d\n", t); 
			}
			return 0;
		}
		if(c <= 5){
			while(T --){
				ans = 0;
				scanf("%d %d", &n, &m);
				for(int i = 1; i <= n; ++ i){
					scanf("%d", &a[i]);
				} 
				dfs(1);
				printf("%d\n", ans);
			}
			return 0;
		} 
		if((c >= 7 && c <= 9) || (c >= 14 && c <= 15)){
			fac[0] = 1;
			for(int i = 1; i <= 5000; ++ i){
				fac[i] = fac[i - 1] << 1;
				if(fac[i] >= 998244353) fac[i] -= 998244353; 
			}
			while(T --){
				scanf("%d %d", &n, &m);
				for(int i = 1; i <= n; ++ i){
					scanf("%d", &a[i]);
				}
				sort(a + 1, a + n + 1, cmp);
				//2:2 1+1
				//1:2^n-1
				//1+1:x+y>maxn x+y>maxn/2 >x:2 y+1-n:2
				//2: x+y<=maxn/2
				int t = 1;
				for(int i = 1; i < n; ++ i){
					t <<= 1;
					t %= 998244353;
				} 
				int u = a[1] >> 1;
				g[1][0] = 1;
				for(int i = 2; i <= n; ++ i){
					for(int j = m; j >= a[i]; -- j){
						for(int k = 2; k >= 1; -- k){
							g[j][k] += g[j - a[i]][k - 1];
							if(g[j][k] >= 998244353) g[j][k] -= 998244353;
						}
					}
					for(int j = m; j >= a[i]; -- j){
						if(j <= u){
							t += g[j][2] * fac[n - i];
						} 
						else if(j > a[1]){
							t += g[j][2] * fac[n - i];
						} 
					}
				}
				
			}
			return 0; 
		}
		while(T --){
			scanf("%d %d", &n, &m);
			
		}
		return 0;
	} 
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	return cqsunny::main();
}
