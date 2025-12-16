#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 10, INF = 2e9 + 7;
int n;
long long m;
int w[N],a[N],b[N];
long long f[1010][10010],g[1010][10010];
void solve(){
	int minn = INF;
	for(int i = 1;i <= n;i++){
		cin >> a[i] >> b[i];
		minn = min(minn,a[i] + b[i]);
	}
	int ans = m / minn, lef = m - ans * minn;
	ans *= 2;
	sort(a + 1,a + n + 1);
	for(int i = 1;i <= n;i++){
		if(lef >= a[i]){
			lef -= a[i];
			ans++;
		}
	} 
	cout << ans << '\n';
	return;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	if(m > 10000 || n * m > 20000000){
		solve();
		return 0;
	}
	for(int i = 1;i <= n;i++){
		cin >> a[i] >> b[i];
		w[i] = a[i] + b[i];
	}
	for(int i = 1;i <= n;i++){
		for(int j = 0;j <= m;j++){
			f[i][j] = f[i - 1][j];
			if(j >= w[i]){
				f[i][j] = max(f[i][j],f[i][j - w[i]] + 2);
			}
		}
	}
	for(int i = 1;i <= n;i++)
		for(int j = 0;j <= m;j++){
			g[i][j] = g[i - 1][j];
			if(j >= a[i])
				g[i][j] = max(g[i][j],g[i - 1][j - a[i]] + 1);
		}
	long long ans = 0;
	for(int j = 0;j <= m;j++)
		ans = max(ans,g[n][j] + f[n][m - j]);
	cout << ans << '\n';
	return 0;
}
