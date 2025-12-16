#include <bits/stdc++.h>
#define ll long long
using namespace std;


const int N = 1e4 + 10;
const int MOD = 998244353;
ll n, m, c, t;
ll ans = -1;
int yuan[N], xian[N];
ll res = 0;
int f[1000][1000];



struct node{
	int num, bi;
}zong[N];
bool cmp(node a, node b){
	if(a.bi == b.bi){
		return a.num < b.num;
	}
	else{
		return a.bi > b.bi;
	}
}
ll fp(int b){
	ll a = 2;
	ll ans = 1;
	while(b){
		if(b & 1){
			ans = ans * a;
		}
		a = a * a;
		b = b >> 1;
	}
	return ans;
}


int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	cin >> c >> t;
	
	while(t --){
		cin >> n >> m;
		for(int i = 1;i <= n;i ++) cin >> yuan[i];
			
		ll num = fp(n);
		for(int i = 0;i < num;i ++){
			int ab = n, abab = i;
			while(abab){
				xian[ab] = (abab & 1) + 1;
				abab = abab >> 1;
				ab --;
			}
			while(ab){
				xian[ab] = 1;
				ab --;
			}
			for(int j = 1;j <= n;j ++){
				double dd = (double)yuan[j] / (double)xian[j];
				zong[j].bi = dd;zong[j].num = j;
			}
			sort(zong + 1, zong + 1 + n, cmp);
			
			int qian = m;	int idx = 1; ll ans1 = 0, ans2 = 0;
			while(qian > 0 && idx <= n){
				int u = zong[idx].num;
				if(qian - xian[u] >= 0){
					ans1 += yuan[u];
					qian -= xian[u];
					idx ++;
				}
				else{
					idx ++;
					continue;
				}
			}
			ans1 = ans1 % MOD;
			memset(f, 0, sizeof f);
			for(int k = 1;k <= n;k ++){
				for(int j = 1;j <= m;j ++){
					f[k][j] = f[k - 1][j];
					if(j - xian[k] >= 0){
						f[k][j] = max(f[k - 1][j], f[k - 1][j - xian[k]] + yuan[k]);
					}
				}
			}
			f[n][m] = f[n][m] % MOD;
			if(f[n][m] == ans1) res ++;
		}
		cout << res << "\n";
	}
	
	return 0;
}
