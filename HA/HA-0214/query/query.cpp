#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M = 5e4 + 5;
ll n;
ll a[M];
int q;
struct node {
	ll l;
	ll r;
	ll k;
}e[M];

ll quick_pow(ll x, ll y) {
	ll ans = 1;
	while(y) {
		if(y & 1) {
			ans = ans * x;
		}
		x = x * x;
		y >>= 1;
	}
	return ans;
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	cin >> q;
//	long long mod = quick_pow(2, 64);
	while(q--) {
		ll L, R;
		cin >> L >> R;
		ll k[M];
		if(L == R) {
			for(int i = 1; i <= n; i++) {
				k[i] = a[i];
			}
			ll ans = 1;
			for(int i = 1; i <= n; i++) {
				ans = ans ^ (i * k[i]);
			}
			cout << ans << '\n';
		}
		else {
			ll cnt = 0;
			for(int i = 1; i <= n; i++) {
				for(int j = i; j <= n; j++) {
					if((j - i + 1) >= L && (j - i + 1) <= R) {
						e[++cnt].l = i;
						e[cnt].r = j;
						for(int z = i; z <= j; z++) {
							e[cnt].k += a[z];
						}
					}
				}
			}
			ll maxx[M];
			for(int i = 1; i <= cnt; i++) {
				for(int j = 1; j <= n; j++) {
					if(j >= e[i].l && j <= e[i].r) {
						maxx[j] = max(maxx[j], e[i].k);
					}
				}
			}
			ll ans = 1 * maxx[1];
			for(int i = 2; i <= n; i++) {
				ans ^= (i * maxx[i]);
			}
			cout << ans << '\n';
		}
	}
	return 0;
}
