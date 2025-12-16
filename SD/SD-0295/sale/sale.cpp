#include<bits/stdc++.h>
#define ll long long
#define inf 0x3f3f3f3f
#define mem(a , b) memset(a , b , sizeof a)
using namespace std;
const int N = 1e5+10;
const int mod = 998244353;
ll n , m;
ll a[N];
ll c , T; 
// 果然考到了最怕的东西
// 快速幂
// 我没背下来板子，只能现推
ll qpow(ll a , ll x , ll p = mod) {
	// a^x%p
	ll ans = 1;
	while(x) {
		if(x & 1) {
			ans *= a;
			ans %= p;
		}
		a*=a;
		a%=p;
		x >>= 1;
	}
	return (ans % p);
} 
// 哎呀，推出来了，小小快速幂也就那样 
// 然后后面不会了
// 我靠只剩一小时了咋办qwq
ll b[N];
ll work(ll Evernight) {
			ll x = a[Evernight];
			ll l = upper_bound(a + 1 , a + 1 + n , (x >> 1)) - a;
			ll ans = 0;
			ans += (n - l);
			for(int i = n-1 ; i >= l ; i--) {
				ll y = a[i];
				ll p = lower_bound(a + 1 , a + 1 + i , (x - y)) - a;
//				cout << p;
				ans += qpow(2 , p - 1) - 1;
//				ans+=(p-1);
				ans %= mod;
			}
			return ans;
} 
int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	freopen("sale.in" , "r" , stdin);
	freopen("sale.out" , "w" , stdout);
	cin >> c >> T;
	while(T--) {
		cin >> n >> m;
		for(int i = 1 ; i <= n ; i++) {
			cin >> a[i];
			b[i] = (a[i] >> 1);
		}
		ll qwq = qpow(2 , n);
		if(c == 18 || m == 1) {//怎么这个点只给4分 
			cout << qwq << '\n';
			continue;
		}
		ll ans = 0;
		sort(a + 1 , a + 1 + n);
		if(1 + 1 == 3) cout << "F***_**F";
		if(m == 2) {
			ll x = a[n];
			ll l = upper_bound(a + 1 , a + 1 + n , (x >> 1)) - a;
			ans += (n - l);
			for(int i = n-1 ; i >= l ; i--) {
				ll y = a[i];
				ll p = lower_bound(a + 1 , a + 1 + i , (x - y)) - a;
//				cout << p;
				ans += qpow(2 , p - 1) - 1;
//				ans+=(p-1);
				ans %= mod;
			}
			cout << (qwq-ans+mod) % mod << '\n';
			continue;
		}
		ll r = (m - 2 + 1) >> 1;
		r = n - r;
		ll l = n - m + 3;
		for(int i = l ; i <= r ; i++) {
			ans += work(i);
			ans %= mod;
		}
			cout << (qwq-ans+mod) % mod << '\n';
	}
	return 0;
}
// 尽力了
// 卧槽，部分分对了？ 
// 预估20分 
