#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn = 5e3 + 5;
const int mod = 998244353;
int a[maxn];
bool cmp(int x,int y) {
	return x > y;
}
int c1[maxn][maxn];
int c2[maxn];
int c3[maxn];
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	c1[0][0] = 1;
	for(int i = 1;i <= 5000;i++) {
		c1[i][0] = 1;
		for(int j = 1;j < i;j++) {
			c1[i][j] = (c1[i - 1][j - 1] + c1[i - 1][j]) % mod;
		}
		c1[i][i] = c1[i - 1][i - 1];
	}
	c2[0] = 1;
	for(int i = 1;i <= 5000;i++) {
		c2[i] = c2[i - 1] * 2 % mod;
	}
	c3[0] = 1;
	for(int i = 1;i <= 5000;i++) {
		c3[i] = (c3[i - 1] + c2[i]) % mod;
	}
	while(t--) {
		int n,m;
		cin>>n>>m;
		//cout<<n<<' '<<m<<endl;
		for(int i = 1;i <= n;i++) {
			cin>>a[i];
		}
		sort(a + 1,a + n + 1,cmp);
		int ans = c2[n];
		for(int i = 1;i <= n;i++) {
			int h = 0;
			for(int j = i + 1;j <= n;j++) {
				if(a[j] * 2 <= a[i]) break;
				h = j;
			}
			//cout<<h<<endl;
			for(int j = i + 1;j <= h;j++) {
				int l = h + 1,r = n,t = 0;
				if(a[j] >= a[i]) continue;
				while(l <= r) {
					int mid = (l + r) >> 1ll;
					if(a[mid] + a[j] < a[i]) {
						r = mid - 1;
						t = mid;
					} else {
						l = mid + 1;
					}
				}
				if(t == 0) {
					int k = m + 1 - i - 1 - 1;
					if(k > n || k < 0) continue;
					int f = c1[j - 2][k];
					//cout<<j<<' '<<i<<endl;
					ans = (ans - f + mod) % mod;
				} else {
					int k = m + 1 - i - 1 - 1;
					if(k > n || k < 0) continue;
					//cout<<c1[j - 1][k]<<' '<<c3[n - t]<<endl;
					int f = c1[j - 2][k] * (c3[n - t] + 1) % mod;
					ans = (ans - f + mod) % mod;
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
