#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int mod = 998244353,N=1e4+10;
int mi(int x,int k) {
	return k?1ll*mi(1ll*x*x%mod,k/2)*(k%2?x:1)%mod:1;
}

int yfz,T;
int a[N];
pair<int,int>b[N];
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(nullptr) -> sync_with_stdio(false);
	cin>>yfz>>T;
	while(T--) {
		int n,m;
		cin>>n>>m;
		for (int i=1;i<=n;i++) cin>>a[i];
		if (yfz == 16 || yfz == 18) cout << mi(2,n) << '\n';
		else if (yfz == 17) {
			// cout << "CSD17:" << endl;
			int ans = 0,mn=1e9;
			sort(a+1,a+n+1,greater<>());
			for (int i=1;i<=n;i++) {
				mn = min(a[i],mn);
			}
			for (int i=1;i<=n;i++) {
				if (mn * 2 > a[i] && a[i] != mn) ans = 1;
			}
			if (a[n-1] == mn) ans = 0;
			cout << (mi(2,n) - ans + mod) % mod << '\n';
		}
		else if (yfz <= 5) {
			int res = 0;
			for (int i=0;i<1<<n;i++) {
				for (int j=0;j<n;j++) {
					if ((i>>j)&1) b[j+1].first = a[j+1] *2;
					else b[j+1].first = a[j+1];
					b[j+1].second = a[j+1];
				}
				sort(b+1,b+n+1,[](auto x,auto y) {
					return x.first == y.first ? x.second > y.second : x.first > y.first;
				});
				int ans=0,_m=m;
				int f[100][200];
				memset(f,0,sizeof f);
				// for (int i=1;i<=n;i++) f[0][0] = 0;
				for (int j=1;j<=n;j++) {
					int w = (b[j].first == b[j].second) + 1;
					if (w == 1) {
						if (_m >= 1) _m --, ans+= b[j].second;
					}
					if (w == 2) {
						if (_m >= 2) _m -= 2, ans += b[j].second;
					}
					for (int k=0;k<=m;k++) {
						f[j][k] = max(f[j-1][k], k >= w ? f[j-1][k-w] + b[j].second : -1000000000);
					}
				}
				res += f[n][m] == ans;
				// cout << f[n][m] << ' ' << ans << endl;
			}
			cout << res << '\n';
		}
	}
	return 0;
}