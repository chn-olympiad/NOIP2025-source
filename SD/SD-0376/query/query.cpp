#include <bits/stdc++.h>
using namespace std;
typedef  long long ll;
ll a[50015] , sum[50015];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin >> n;
	for(int i = 1 ; i <= n ; i ++){
		cin >> a[i];
		sum[i] = sum[i-1] + a[i];
	}
	int q;
	cin >> q;
	for(int i = 1 ; i <= q ; i ++){
		int l , r;
		cin >> l >> r;
		unsigned long long ans = 0ll;
		for(int j = 1 ; j <= n ; j ++){
			ll mmax = -1e10;
			for(int k = l ; k <= r ; k ++){
				for(int h = max(1,j-k+1) ; h <= j ; h ++){
					mmax = max(mmax , sum[h+k-1]-sum[h-1]);
				}
			}
			ans = ans^(j*mmax);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
//!noip@Nov29,2025:dream
