#include <iostream>
#include <cstring>
#include <climits>
using namespace std;
int n,a[50005],q;
long long s[50005];
unsigned long long mod = 18446744073709551616;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for (int i = 1;i<=n;i++){
		cin >> a[i];
		s[i] = s[i-1] + a[i];
	}
	cin >> q;
	while(q--){
		int l,r,k[50005];
		for (int i = 1;i<=n;i++){
			k[i] = -INT_MAX + 1;
		}
		cin >> l >> r;
		for (int i = 1;i<=n;i++){
			for (int j = l;j<=r;j++){
				// cout << i << ' ' << j << endl;
				if (i + j - 1 <= n){
					int r1 = i + j - 1;
					// cout << i << ' ' << r1 << endl;
					k[i] = max(k[i]*1LL,s[r1]-s[i-1]);
				}
				if (i - j + 1 >= 1){
					int r2 = i - j + 1;
					// cout << i << ' ' << r2  << "f" << endl;
					k[i] = max(k[i]*1LL,s[i]-s[r2-1]);
				}
			} 
			// cout << endl;
		}
		long long ans = 0;
		for (int i = 1;i<=n;i++){
			// unsigned long long t3 = (i*1ULL * k[i]*1ULL + mod) % mod;
			ans ^= i*1ULL * k[i]*1ULL;
		}
		unsigned long long t1 = (ans + mod) % mod;
		cout << t1 << endl;
	}
}