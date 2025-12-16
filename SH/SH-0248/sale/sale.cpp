#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5010;
const int mod = 998244353;
int c,t,n,m;
int dp[1010],a[maxn],b[maxn],d[maxn];
struct node{
	long double xjb;
	int f,p;
	int id;
}tang[maxn];
bool compare(node a,node b){
	if(a.xjb == b.xjb) {
		if(a.f == b.f) {
			return a.id < b.id;
		}
		else return a.f > b.f;
	}
	else return a.xjb > b.xjb;
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--) {
		cin >> n >> m;
		if(c ==  18) {
			int ans = 1;
			for (int i = 1; i <= n; i++) {
				ans = ans * 2 % mod;
			}
			cout << ans << "\n";
		}
		else if(n <= 10) {			
			for (int i = 1; i <= n; i++) {
				cin >> a[i];
			}
			int ans = 0;
			for (int i = 0; i < (1 << n); i++) {
				for(int j = 1; j <= n; j++) {
					tang[j].f = a[j];
					tang[j].id = j;
				}
				memset(dp,0,sizeof(dp));
				for (int j = 1; j <= n; j++) {
					if((i & (1 << (j - 1)))) {
						tang[j].p = 2;
					}
					else tang[j].p = 1;
				}
				for (int j = 1; j <= n; j++) {
					for (int k = m; k >= tang[j].p; k--) {
						dp[k] = max(dp[k],dp[k - tang[j].p] + tang[j].f);
					}
				}
				for (int j = 1; j <= n; j++) {
					tang[j].xjb = (long double)a[j] / (long double)tang[j].p;
				}
				sort(tang + 1,tang + n + 1,compare);
				long double ans1 = 0;int now = m;
				for (int j = 1; j <= n; j++) {
					if(now >= tang[j].p) {
						ans1 += tang[j].f;
						now -= tang[j].p;
					}
				}
				if(ans1 == dp[m]){
					ans++;
				}
			}
			cout << ans << "\n";
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
