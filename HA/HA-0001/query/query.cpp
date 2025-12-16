#include <bits/stdc++.h>
#define ll long long 
#define ull unsigned long long 

using namespace std;
const int N = 5e4+5; 
int n, q, a[N], sl[N], sr[N]; 
ll s[N]; 
ull ans[N]; 
namespace subA {
	int dq[N], st, ed; 
	ll mx[N]; 
	void solve () {
		for (int i = 1;i <= q;i++) {
			memset(mx, -0x3f, sizeof mx); 
			for (int z = sl[i];z <= sr[i];z++) {
				st = 1; ed = 0;  
				for (int j = z;j <= n+z-1;j++) {
					while (st <= ed && dq[st] < j-z+1) st++;
					if (j <= n) {
						while (st <= ed && s[dq[ed]]-s[dq[ed]-z] <= s[j]-s[j-z]) ed--; 
						dq[++ed] = j; 
					} 
					mx[j-z+1] = max(mx[j-z+1], s[dq[st]]-s[dq[st]-z]); 
				}
			}
			ull ans = 0; 
			for (int j = 1;j <= n;j++) ans ^= (ull)mx[j]*j; 
			cout << ans << "\n"; 
		}
	}
}
namespace sub {
	ll mx[N][35]; 
	void solve () {
		memset(mx, -0x3f, sizeof mx); 
		for (int i = 1;i <= n;i++) {
			for (int j = i;j <= n && j-i+1 <= 32;j++) {
				for (int z = i;z <= j;z++) mx[z][j-i+1] = max(mx[z][j-i+1], s[j]-s[i-1]); 
			}
		}
		for (int i = 1;i <= q;i++) {
			for (int j = 1;j <= n;j++) {
				ll s = -1e18; 
				for (int z = sl[i];z <= sr[i];z++) {
					s = max(s, mx[j][z]); 
				}
				ans[i] ^= (ull)s*j; 
			}
		}
		for (int i = 1;i <= q;i++) cout << ans[i] << "\n"; 
	}
}

int main () {
	freopen("query.in", "r", stdin); 
	freopen("query.out", "w", stdout); 
	cin >> n; 
	for (int i = 1;i <= n;i++) cin >> a[i], s[i] = s[i-1]+a[i]; 
	cin >> q; 
	int mx = 0, o = 1; 
	for (int i = 1;i <= q;i++) cin >> sl[i] >> sr[i], mx = max(mx, sr[i]); 
	for (int i = 1;i <= q;i++) if (sl[i] != sr[i]) o = 0; 
	if (mx <= 32) {
		sub::solve(); 
		return 0; 
	}
	subA::solve(); 
	return 0; 
}
