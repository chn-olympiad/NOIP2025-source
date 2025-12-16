#include<bits/stdc++.h>
#define fi first
#define se second
using namespace std;
const int N = 5e4 + 5;
int n,m,a[N];
long long sum[N];
pair<long long,int>q[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> n;
	for (int i = 1;i <= n;i++){
		cin >> a[i];
		sum[i] = sum[i-1] + a[i];
	}
	cin >> m;
	while (m--){
		int L,R;
		cin >> L >> R;
		int l = 1,r = 0;
		unsigned long long ans = 0;
		for (int i = 1;i <= n;i++){
			while (l <= r && q[l].se < i) ++l;
			int j = i + R - 1;
			if (j <= n){
				int x = sum[j] - sum[i-1];
				while (l <= r && q[r].fi <= x) --r;
				q[++r] = {x,j};
			}
//			cout << q[l].fi << endl;
			ans ^= 1ull * i * q[l].fi;
		}
		cout << ans << '\n';
	}
	return 0;
} 
