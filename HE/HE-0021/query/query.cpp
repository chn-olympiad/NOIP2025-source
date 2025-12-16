#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5 + 10 , inf = 1e15;
int n , q , l , r , ans;
int tk[N] , a[N] , sum[N]; 
int f[3010][3010] , g[3010];

signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> n;
	for(int i = 1;i <= n;i ++) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
//	if(n <= 3000) {
		for(int i = 1;i <= n;i ++) {
			l = 1 , r = 0;
			for(int j = 1;j <= n;j ++) {
				if(i + j - 1 <= n) {
					while(r >= l && sum[i + j - 1] - sum[j - 1] >= sum[tk[r] + i - 1] - sum[tk[r] - 1])
						r --;
					tk[++ r] = j;
					if(l <= r && tk[l] + i - 1 < j) l ++;
					f[j][i] = sum[i + tk[l] - 1] - sum[tk[l] - 1];
				}
			}
		}
		cin >> q;
		int L , R;
		for(int i = 1;i <= q;i ++) {
			cin >> L >> R; ans = 0;
			for(int j = 1;j <= n;j ++) {
				int mx = -inf;
				for(int k = L;k <= R;k ++) mx = max(mx , f[j][k]);
				ans = ans ^ ((unsigned long long)i * mx);
			}
			cout << ans << "\n";
		}
//	}
//	cin >> q;
//	for(int i = 1;i <= q;i ++) {
//		
//	}
	
	return 0;
}
