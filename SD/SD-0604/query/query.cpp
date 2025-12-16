#include <bits/stdc++.h>
using namespace std;
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define pii pair<int, int>
using ll = long long;
using ull = unsigned long long;

const int mod = 998244353, MAXN = 1e5 + 3, sec = 900;
const ull MOD = pow(2, 64);
int ti;
int n;
int q;
int a[MAXN], L[MAXN], R[MAXN];
ll sum[MAXN];
int main(){
	IOS
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	cin >> n;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	cin >> q;
	for(int j = 1;j <= q;j++){
		cin >> L[j] >> R[j];
		if(L[j] == R[j]){
			ll qq = -1;
			qq = max(qq, sum[R[j]]);
			ll res = qq % MOD;
			for(int i = 2;i <= n;i++){
				ll cnt = -1;
				for(int l = 1;l <= i;l++){
					cnt = max(cnt, sum[l + 1] - sum[l - 1]);
				}
				res ^= (i * cnt) % MOD;
			}
			
			cout << 1ll * res % MOD << '\n';
		} 
		ll qq = -1;
		for(int r = 1; r <= n;r++){
			if(r <= R[j] && r >= L[j]){
				qq = max(qq, sum[r]);
			}
		}
		ll res = qq % MOD;
		for(int i = 2;i <= n;i++){
			ll cnt = -1;
			for(int l = 1;l <= i;l++){
				for(int r = i; r <= n;r++){
					if(r - l + 1 <= R[j] && r - l + 1 >= L[j]){
						cnt = max(cnt, sum[r] - sum[l - 1]);
					}
				}
			}
			res ^= (i * cnt) % MOD;
		}
		cout << 1ll * res % MOD << '\n';
	}
	return 0;
}
