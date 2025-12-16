#include<bits/stdc++.h>
using namespace std;
const int N = 5e3 + 10;
typedef long long LL;
const LL mod = 998244353;

int c, t;
int n, m;
LL a[N], fac[N], sum[N];
LL ans;

void init2(){
	fac[0] = 1;
	sum[0] = 1;
	for(int i = 1; i <= 5e3; i++){
		fac[i] = fac[i - 1] * 2 % mod;
		sum[i] = (sum[i - 1] + fac[i]) % mod;
	}
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> t;
	init2();
	while(t--){
		cin >> n >> m;			
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		sort(a + 1, a + n + 1, greater<int>());
		ans = fac[n - 1];
		if(m >= 2){
			int i;
			for(i = 2; i < n; i++){
				if(a[1] - a[i] > a[i]){
					break;
				}
				int j = upper_bound(a + 1, a + n + 1, a[1] - a[i], greater<int>()) - a - 1;
				if(j == i) break;
				ans = ((sum[n - i - 1] - sum[n - j] + mod) % mod + ans) % mod;
			}
			ans += fac[n - i];
		}
		cout << ans % mod << "\n";
	}
	return 0;
} 
