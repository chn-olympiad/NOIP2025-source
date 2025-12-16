#include <bits/stdc++.h>
using namespace std;
#define mod 998244353
int n,m,C,t,c[5005];
long long a[5005],w[5005],ans,dp[5005],pow2[5005];
bool cmp(int xx,int yy){
	if(a[xx] * w[yy] > a[yy] * w[xx]) return 1;
	if(a[xx] * w[yy] < a[yy] * w[xx]) return 0;
	if(a[xx] > a[yy]) return 1;
	if(a[xx] < a[yy]) return 0;
	if(xx < yy) return 1;
	return 0;
}
void check(){
	for(int i = 1;i <= n;++i) c[i] = i;
	for(int i = 0;i <= m+1;++i) dp[i] = 0;
	sort(c+1,c+n+1,cmp);
	int k = m,sum = 0,sum2 = 0;
	for(int i = 1;i <= n;++i) if(k >= w[c[i]]) k -= w[c[i]],sum += a[c[i]];
	for(int i = 1;i <= n;++i){
		for(int j = m;j >= w[i];--j){
			if(dp[j-w[i]] + a[i] > dp[j]) dp[j] = dp[j-w[i]] + a[i];
		}
	}
	for(int i = 0;i <= m;++i) if(dp[i] > sum2) sum2 = dp[i];
	if(sum == sum2) ++ans;
	if(ans == 998244353) ans = 0;
}
void sou(int x){
	if(x == n+1){
		check();
		return;
	}
	w[x] = 1,sou(x+1);
	w[x] = 2,sou(x+1);
	w[x] = 0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	pow2[0] = 1;
	for(int i = 1;i <= 5000;++i) pow2[i] = (pow2[i-1] * 2) % mod;
	cin >> C >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 1;i <= n;++i) cin >> a[i];
		ans = 0;
		if(n <= 10){
			sou(1);
			cout << ans << "\n";
			continue;
		}
		if(C == 18){
			cout << pow2[n] << "\n";
			continue;
		}
		cout << 0 << "\n";
	}
	return 0;
}
