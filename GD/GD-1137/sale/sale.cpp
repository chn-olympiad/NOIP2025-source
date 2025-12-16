#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e3+5;
int C, T;
int n, a[N], m, dp[N][N];
struct node{
	int a, w;
	bool operator<(node b) const{
		if(a*b.w == b.a*w) return a > b.a;
		return a*b.w > b.a*w;
	}
} s[N];
signed main(){
		freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> C >> T;
	while(T--){
		cin >> n >> m;
		for(int i = 1; i <= n; i++) cin >> a[i];
		int cnt = 0;
		for(int j = 0; j < (1<<n); j++){
			for(int i = 1; i <= n; i++) if(j&(1<<i-1)){
				s[i] = {a[i], 2};
			} else s[i] = {a[i], 1};
			sort(s+1, s+1+n);
			int ans1 = 0, now = m, ans2 = 0;
			for(int i = 1; i <= n; i++){
				if(s[i].w <= now) now -= s[i].w, ans1 += s[i].a;
				for(int j = 0; j <= m; j++){
					dp[i][j] = dp[i-1][j];
					if(j >= s[i].w) dp[i][j] = max(dp[i][j], dp[i-1][j-s[i].w]+s[i].a);
					ans2 = max(ans2, dp[i][j]);
				}
			}
			if(ans1 == ans2) cnt++;
			if(ans1 != ans2){
	//     		cout << ans1 << ' ' << ans2 << '\n';
//				for(int i = 1; i <= n; i++){
//					if(j&(1<<i-1)){
//						cout << "2";
//					} else cout << "1";
//				} cout << '\n';
			}
		
		} cout << cnt << '\n';
	}
	return 0;
} 
