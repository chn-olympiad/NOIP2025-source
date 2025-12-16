#include <bits/stdc++.h>
using namespace std;
using ll = long long; 
struct stu{
	int a, s, w;
}li[5010];
const int MOD = 998244353;
bool cmp1(stu x, stu y){
	if (x.s != y.s) return x.s > y.s;
	return x.a > y.a;
}
bool cmp2(stu x, stu y){
	if (x.a != y.a) return x.a > y.a;
	return x.w < y.w;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	int c, t; cin >> c >> t;
	while (t--){
		int n, m; cin >> n >> m;
		// ≥ı ºªØ 
		for (int i = 1; i <= n; i++){
			li[i].a = 0; li[i].s = 0;
		}
		
		for (int i = 1; i <= n; i++){
			cin >> li[i].a;
			li[i].a *= 2; 
		}
		ll cnt = 0;
		for (int i = 0; i < (1 << n); i++){
			for (int j = 1; j <= n; j++){
				li[j].w = ((i >> (j - 1)) & 1) + 1;
				// cout << li[j].w << " ";
				li[j].s = li[j].a / li[j].w;
			}
			
			 
			// cout << endl;
			
			sort(li + 1, li + 1 + n, cmp1);
			ll sum1 = 0;
			int cur_m1 = m;
			for (int j = 1; j <= n; j++){
				if (cur_m1 < li[j].w){
					continue;
				}
				sum1 += li[j].a;
				cur_m1 -= li[j].w;
			}

			ll sum2 = 0; int cur_m2 = m;
			sort(li + 1, li + 1 + n, cmp2);
			for (int j = 1; j <= n; j++){
				if (cur_m2 < li[j].w){
					continue;
				}
				sum2 += li[j].a;
				cur_m2 -= li[j].w;
			}
			if (sum1 >= sum2){
				cnt++;
			}
		}
		cnt %= MOD;
		cout << cnt << endl;
	}
	fclose(stdin);
	fclose(stdout); 
	return 0;
}
