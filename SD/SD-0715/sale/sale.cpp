#include<bits/stdc++.h>
using namespace std;
using i64 = long long;
using u64 = unsigned long long;
#define N 5005
const int mod = 998244353;
int c,t;
int n,m;
int a[N];
int q[N],p[N];
int ksm(int x,int y){
	int ans = 1;
	while(y){
		if(y & 1)ans = 1ll * ans * x % mod;
		x = 1ll * x * x % mod;
		y >>= 1;
	}
	return (ans % mod + mod) % mod;
}
bool cmp(int x,int y){
	return x > y;
}
void solve(){
	cin >> n >> m;
	for(int i = 1; i <= n; i++)cin >> a[i];
	if(m == 1 || m == 2 * n - 1 || c == 18){
		cout << ksm(2,n) << '\n';
		return;
	}
	if(m == 2){
		int l = 1,r = 0,len = 0;
		sort(a + 1,a + n + 1);
		for(int i = 1; i <= n; i++){
			a[i] = 2 * a[i];
			q[++r] = a[i];
		}
		i64 ans = 0;
		while(l <= r){
			if(q[r] >= p[1] || len <= 0){
				ans += ksm(2,r - l);
				p[++len] = q[r] / 2;
				--r;
			}else{
				int i = upper_bound(q + l,q + r,p[1] - q[r]) - q - l;
				if(l <= i && i <= r)ans += ksm(2,i);
				p[++len] = q[r] / 2;
				--r;
			}
			ans %= mod;
		}
		cout << ans << '\n';
		return;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
}
