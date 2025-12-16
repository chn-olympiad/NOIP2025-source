//calmdown
//think twice code once
#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=309, mod=998244353;
int n, m, a[N],f[2][N][N];

bool cmp(int x, int wx, int y, int wy) {
	if (a[x] * wy > a[y] * wx) return true;
	if (a[x] * wy < a[y] * wx) return false;
	if (a[x] > a[y]) return true;
	if (a[y] < a[x]) return true;
	return x < y;
}

void solve() {
	cin >> n >> m;
	for (int i = 1;i <= n; ++ i) cin >> a[i];
	int ans=0;
	for (int x = 1;x <= n;++ x) {
		for (int y = 1;y <= n;++ y) {
			if (2 * a[x] <= a[y] || x == y || a[y] <= a[x]) continue;
			for(int t=0;t<=n;++t)
			for (int i = 1; i <= m;++i) f[0][i][t]=f[1][i][t]=0;
			f[0][0][0]=1;
			bool ff=true;
			for (int tt = 1, t=0; tt <= n&&ff; ++ tt) {
				if (x == tt || tt == y) continue;
				t++;
				for (int l = m;l >= 0&&ff; -- l) {
					bool f1=true,f2=true;
					if (cmp(tt,1,x,1)) f[0][l+1][t]+= (f[0][l][t-1]+f[0][l+1][t])%mod, f[1][l+1][t] += (f[1][l][t-1]+f[1][l+1][t])%mod;
					else if (cmp(y,2,tt,1)&&a[x]+a[t]<a[y]) f[1][l][t] += (f[0][l][t-1]+f[1][l][t]+f[1][l][t-1])%mod;
					else f1=false;
					if (cmp(tt,2,x,1)) f[0][l+2][t]+=(f[0][l][t-1]+f[0][l+2][t])%mod, f[1][l+2][t]+= (f[1][l][t-1]+f[1][l+2][t])%mod;
					else if (cmp(y,2,tt,2)) f[0][l][t] += (f[0][l][t-1]+f[0][l][t]+f[1][l][t-1])%mod,f[1][l][t] += (f[1][l][t-1]+f[1][l][t]+f[0][l][t-1])%mod;
					else f2=false;
					if (!f1&&!f2) ff=false;
				}
			}
			if(!ff);
			else {
				ans=(ans+f[1][m-2][n-2]+f[0][m-2][n-2])%mod;// << endl;
			}
		}
	}
	int tmp = 1;
	while (n --) tmp = (tmp * 2)%mod;
	cout << tmp-ans << endl;
}

signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c, t;cin >> c >> t;
	while(t--) solve();
	return  0;
}

