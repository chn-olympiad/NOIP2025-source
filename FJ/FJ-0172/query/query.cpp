#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N = 1e6+10;
int n,q,a[N],l,r;
ll sum[N],ans[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> n;
	for(int i = 1;i <= n;i++)
		cin >> a[i],sum[i] = sum[i-1]+a[i];
	cin >> q;
	for(int i = 1;i <= q;i++){
		cin >> l >> r;
		for(int i = 1;i <= n;i++)
			ans[i] =-1e18;
		for(int j = 1;j+l-1 <= n;j++){
			ll tmp = -1e18;
			for(int k = min(j+r-1,n);k >= j+l-1;k--){
				tmp = max(tmp,sum[k]-sum[j-1]);
				ans[k] = max(ans[k],tmp);
			}
			for(int k = min(j+l-1,n);k >= j;k--)
				ans[k] = max(ans[k],tmp);
		}
		ull res = 0,ttmp = 0;
		for(int j = 1;j <= n;j++)
			ttmp = ans[j]*j,res = res^ttmp;//cout << j << ' ' << ans[j] << '\n';
		cout << res << '\n';

	}
	return 0;
}

