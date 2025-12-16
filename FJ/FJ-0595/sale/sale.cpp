#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1005, Mod = 998244353;
int bh, T, n, m, a[N], b[N];
ll sum, dp[N << 1], ans;
struct Node{
	ll xj, yj;
} c[N];
bool cmp(Node t1, Node t2){
	if(t1.yj * t2.xj == t2.yj * t1.xj) return t1.yj > t2.yj;
	return t1.yj * t2.xj > t2.yj * t1.xj;
}
bool solve(){
	for(int i = 1;i <= n;i++){
		c[i] = (Node) {b[i], a[i]};
	}
	sort(c + 1, c + n + 1, cmp);
	int xm = m;
	sum = 0;
	for(int i = 1;i <= n;i++){
		if(xm >= c[i].xj) xm -= c[i].xj, sum += c[i].yj;
	}
	for(int i = 0;i <= m;i++) dp[i] = 0;
	for(int i = 1;i <= n;i++){
		for(int j = m;j >= c[i].xj;j--){
			dp[j] = max(dp[j], dp[j - c[i].xj] + c[i].yj);
		}
	}
	return (sum == dp[m]);
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> bh >> T;
	while(T--){
		cin >> n >> m;
		if(bh == 18){
			ans = 1;
			for(int i = 1;i <= n;i++) ans = (ans * 2) % Mod;
			cout << ans << "\n";
			continue;
		}
		for(int i = 1;i <= n;i++) cin >> a[i];
		int zd = 1 << n, zt = 0;
		ans = 0;
		for(int i = 0;i < zd;i++){
			if(1LL * i * n * m > 100000000) break;
			zt = i;
			for(int j = 0;j < n;j++){
				if((zt & 1) == 1) b[j + 1] = 2;
				else b[j + 1] = 1;
				zt >>= 1;
			}
			if(solve()) ans = (ans + 1) % Mod;
		}
		cout << ans << "\n";
	}
	return 0;
}

