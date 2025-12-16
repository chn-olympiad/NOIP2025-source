#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e4 + 5,INF = 0x3f3f3f3f3f3f3f3f;
int n,a[N],sum[N],q,l,r,len,res = -INF;
unsigned long long ans;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for (int i = 1;i <= n;i++){
		cin >> a[i];
		sum[i] = sum[i-1] + a[i];
	}
	cin >> q;
	while (q--){
		cin >> l >> r;
		ans = 0;
		for (int i = 1;i <= n;i++){
			res = -INF;
			for (int x = max(i-r+1,1ll);x <= max(i-l+1,1ll);x++){
				for (int y = min(i+l-1,n);y <= min(i+r-1,n);y++){
					//cout << x << "/" << y << '\n';
					len = y - x + 1;
					if (len >= l && len <= r) res = max(res,sum[y]-sum[x-1]);
				}
			}
			//cout << res << "!" << '\n';
			ans ^= res * i;
		}
		cout << ans << '\n';
	}
	/*
	4
	2 4 -5 1
	3
	1 2
	3 4
	1 4
	*/
	return 0;
} 
