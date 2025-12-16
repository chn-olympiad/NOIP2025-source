#include<bits/stdc++.h>
using namespace std;
const int kMaxN = 1005;
#define int unsigned long long
int a[kMaxN],sum[kMaxN];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int n,mod = pow(2,64);
	cin >> n;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
		sum[i] = sum[i-1]+a[i];
	}
	int q;
	cin >> q;
	while(q--){
		int l,r,ans = 0;
		cin >> l >> r;
		for(int i = 1;i <= n;i++){
			int maxn = 0;
			for(int j = l;j <= r;j++){
				for(int k = i- j;k+j >= i&&k+j  <= n;k++){
					maxn = max(maxn,sum[k+j]-sum[k-1]);
				}
			}
			ans ^= ((i*maxn)+mod)%mod;
		}
		cout << ans << '\n';
	}
	return 0;
}
