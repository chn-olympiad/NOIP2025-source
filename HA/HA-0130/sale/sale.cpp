#include<iostream>
#include<algorithm>
using namespace std;

#define int long long
const int MAXN = 45;
const int MOD = 998244353;
int c, t;
int n, m, dp[MAXN][MAXN * 2];
struct node{
	int a, w, x, id;
}p[MAXN], cnt[MAXN];

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	
	while(t --){
		cin >> n >> m;
		for(int i = 1;i <= n;i ++){
			cin >> p[i].a;
			p[i].id = i;
		}
		int ans = 0;
		for(int mask = 0;mask <= (1 << n) - 1;mask ++){
			int M = m;
			for(int i = 0;i < n;i ++){
				int sta = ((mask >> i) & 1);
//				cout << ((sta == 0) ? 1 : 2) << ' ';
				cnt[i + 1].a = p[i + 1].a;
				cnt[i + 1].w = (sta == 0) ? 1 : 2;
				cnt[i + 1].x = (p[i + 1].a * 2) / cnt[i + 1].w;
				cnt[i + 1].id = p[i + 1].id;
			}
//			cout << '\n';
//			for(int i = 1;i <= n;i ++){
//				cout << cnt[i].x << ' ';
//			}
//			cout << '\n';
			sort(cnt + 1, cnt + n + 1, [](node x, node y){
				if(x.a == y.a && x.x == y.x){
					return x.id < y.id;
				}
				if(x.x == y.x){
					return x.a > y.a;
				}
				return x.x > y.x;
			});
			int res = 0;
			for(int i = 1;i <= n;i ++){
//				cout << M << '\n';
				if(M >= cnt[i].w){
					M -= cnt[i].w;
					res += cnt[i].a;
				}
			} 
			for(int i = 1;i <= n;i ++){
				for(int j = 1;j <= m;j ++){
					dp[i][j] = 0;
				}
			}
			for(int i = 1;i <= n;i ++){
				for(int j = 1;j <= m;j ++){
					dp[i][j] = dp[i - 1][j];
					if(j - cnt[i].w >= 0){
						dp[i][j] = max(dp[i][j], dp[i - 1][j - cnt[i].w] + cnt[i].a);
					}
				}
			}
			if(res == dp[n][m]){
				ans = (ans + 1) % MOD;
			}
		}
		cout << ans << '\n';
		
		
	}
	
	
	return 0;
}
