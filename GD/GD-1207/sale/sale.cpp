#include <bits/stdc++.h>
using namespace std;
long long reans = 0;
long long a[5005];
long long dp_for_dfs[15][30];
const long long mod = 998244353;
long long n, m;
long long ans[15];
struct node{
	long long id;
	long long daan;
	double vall;
}val[15];
bool cmp(node diyi, node dier){
	if(diyi.vall == dier.vall){
		if(diyi.daan * diyi.vall == dier.daan * dier.vall){
			return diyi.id < dier.id;
		}
		return diyi.daan * diyi.vall > dier.daan * dier.vall;
	}
	return diyi.vall > dier.vall;
}
void dfs(long long noww){
	if(noww == n + 1){
		memset(dp_for_dfs, 0, sizeof(dp_for_dfs));
		memset(val, 0, sizeof(val));
		long long money = m;
		long long xiaor = 0;
		long long std = 0;
		
		for(long long i = 1; i <= n; i++){
			val[i].vall = 1.0 * a[i] / ans[i];
			val[i].daan = ans[i];
			val[i].id = i;
		}
		sort(val + 1, val + n + 1, cmp);
		for(long long i = 1; i <= n; i++){
			if(money >= val[i].daan){
				money -= val[i].daan;
				xiaor += (val[i].daan * val[i].vall);
			}
		}
		
		for(long long i = 1; i <= n; i++){
			for(long long j = 1; j <= m; j++){
				dp_for_dfs[i][j] = max(dp_for_dfs[i][j], dp_for_dfs[i - 1][j]);
				if(j >= ans[i]){
					dp_for_dfs[i][j] = max(dp_for_dfs[i][j], dp_for_dfs[i - 1][j - ans[i]] + a[i]);
				}
			}
		}
//		for(long long i = 1; i <= n; i++){
//			for(long long j = 1; j <= m; j++){
//				cout << dp_for_dfs[i][j] << "  ";
//			}
//			cout << endl;
//		} 
//		cout << endl << endl; 
		std = dp_for_dfs[n][m];
//		cout << ans[1] << "  " << ans[2] << "  " << ans[3] <<"  " << ans[4] << "  " << ans[5] << "   xiaor:" << xiaor << "  std:" << std << endl;
		if(xiaor == std){
			reans++;
		}
		return ;
	}
	for(long long i = 1; i <= 2; i++){
		ans[noww] = i;
		dfs(noww + 1);
		ans[noww] = 0;
	}
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	long long c, t;
	scanf("%lld%lld", &c, &t);
	while(t--){
		memset(a, 0, sizeof(a));
		bool same = true;
		scanf("%lld%lld", &n, &m);
		for(long long i = 1; i <= n; i++){
			scanf("%lld", &a[i]);
			if(a[i] != a[i - 1]){
				same = false;
			}
		}
		if(n <= 10){
			reans = 0;
			dfs(1);
			cout << reans << endl;
		}
		else if(m == 2){
			long long ans1 = 1;
			for(int i = 1; i <= n - 1; i++){
				ans1 *= 2;
				ans1 %= mod;
			}
			long long ans2 = 1;
			for(int i = 1; i <= n - 1; i++){
				ans2 *= 2;
				ans2 %= mod;
			}
			cout << ans1 + ans2 << endl;
		}
	}
	return 0;
}
