#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MAXN = 5e4+5;
const ll MOD = 998244353, INF = 1e16;

int c, t, n, m, V = 5e4;
int w[MAXN], id[MAXN];
ll a[MAXN], f[15][35], p2[MAXN];

bool cmp(int id1, int id2){
	if (a[id1]*w[id2] == a[id2]*w[id1] && a[id1] == a[id2]) return id1 < id2;
	else if (a[id1]*w[id2] == a[id2]*w[id1]) return a[id1] > a[id2];
	else return a[id1]*w[id2] > a[id2]*w[id1];
}

int main(){
	freopen("sale.in", "r", stdin); freopen("sale.out", "w", stdout);
	scanf("%d%d", &c, &t); p2[0] = 1;
	for (int i=1; i<=V; i++) p2[i] = (p2[i-1]*2)%MOD;
	while (t--){
		scanf("%d%d", &n, &m);
		for (int i=1; i<=n; i++) scanf("%lld", &a[i]);
		if (n <= 10){
			ll ans = 0;
			for (int i=0; i<(1<<n); i++){
				for (int j=0; j<n; j++){
					if ((i>>j)&1) w[j+1] = 1;
					else w[j+1] = 2;
				}
				for (int i=0; i<=n; i++) for (int j=0; j<=m; j++) f[i][j] = -INF;
				f[0][0] = 0;
				for (int i=1; i<=n; i++){
					for (int j=0; j<=m; j++){
						f[i][j] = max(f[i][j], f[i-1][j]);
						if (j >= w[i]) f[i][j] = max(f[i][j], f[i-1][j-w[i]]+a[i]);	
					}
				} ll ans1 = 0, ans2 = 0, tmp = m;
				for (int i=0; i<=m; i++) ans1 = max(ans1, f[n][i]);
				for (int i=1; i<=n; i++) id[i] = i;
				sort(id+1, id+n+1, cmp);
				for (int i=1; i<=n; i++){
					if (tmp < w[id[i]]) continue;
					tmp -= w[id[i]]; ans2 += a[id[i]];
					if (tmp == 0) break;
				}
				ans += (ans1 == ans2);
				if (ans >= MOD) ans -= MOD;
			} 
			printf("%lld\n", ans);
			continue;
		}
		if (c == 18){
			ll ans = p2[n];
			printf("%lld\n", ans);
			continue;
		}
		if (m == 2){
			ll ans = 1;
			for (int i=1; i<=n; i++) ans = (ans*2)%MOD;
			sort(a+1, a+n+1);
			for (int i=1; i<n; i++){
				ans -= (a[i]*2 > a[n] && a[n] > a[i]);
				if (ans < 0) ans += MOD;
			}
			for (int i=2; i<n; i++){
				if (a[i]*2 <= a[n]) continue;
				int l = 1, r = i-1, res = 0;
				while (l <= r){
					int mid = (l+r)/2;
					if (a[mid] <= a[n]-a[i]-1) res = mid, l = mid+1;
					else r = mid-1;
				}
				if (res == 0) continue;
				ans -= (p2[res]-1+MOD)%MOD;
				if (ans < 0) ans += MOD;
			}
			printf("%lld\n", ans);
			continue;
		}
	}
	//cerr << clock()*1.0/CLOCKS_PER_SEC << "\n";
	return 0;
}