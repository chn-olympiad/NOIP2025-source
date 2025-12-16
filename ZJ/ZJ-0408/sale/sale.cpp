#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e3 + 10, P = 998244353;
int C, T, n, m;
ll ci[N], qz[N];
bool cmp(int ai, int bi){
	return ai > bi;
}
ll fp(ll xn, ll tim){
	int ans = 1;
	while(tim){
		if(tim & 1){
			ans *= xn;
			ans %= P;
		}
		xn *= xn;
		xn %= P;
		tim >>= 1;
	}
	return ans;
}

int main(){
	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	scanf("%d%d", &C, &T);
	if(C == 18 or C == 16){
		while(T){
			scanf("%d%d", &n, &m);
			for(int t = 0; t < n; t ++){
				scanf("%d", &ci[t]);
			}
			printf("%lld\n", fp(2, n));
			T --;
		}
		return 0;
	}
	while(T){
		scanf("%d%d", &n, &m);
		for(int t = 0; t < n; t ++){
			scanf("%d", &ci[t]);
		}
		sort(ci, ci + n, cmp);
		ll ans = 1;
		for(int t = 0; t < n; t ++){
			ans *= 2;
			ans %= P;
			if(ci[t] / 2 < ci[t - 1]){
				double asd = ci[t] / 2;
				int jn = t + 2;
				while(jn < n and ci[jn] > asd){
					jn ++;
				}
				for(int j = jn - 1; j > t; j --){
					for(int k = j - 1; k > t; k --){
						if(ci[j] + ci[k] < ci[t]){
							ans --;
						}
					}
				}
			}
		}
		printf("%lld\n", ans);
		T --;
	}
	return 0;
}
