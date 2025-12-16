#include<bits/stdc++.h>
typedef unsigned long long ull;
typedef long long ll;
const int N = 5e4 + 5;
int a[N];
ll sum[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	std::cin.tie(0)->sync_with_stdio(0);
	int n;std::cin >> n;
	for (int i = 1;i <= n;i++) std::cin >> a[i],sum[i] = sum[i - 1] + a[i];
	int q;std::cin >> q;
	while (q--){
		int L,R;std::cin >> L >> R;
		ull ans = 0;
		for (int i = 1;i <= n;i++){
			ll res = LLONG_MIN;
			for (int l = 1;l <= i;l++) 
				for (int r = std::max(l + L - 1,i);r <= std::min(l + R - 1,n);r++)
					res = std::max(res,sum[r] - sum[l - 1]);
			ans ^= i * res;
		}
		std::cout << ans << '\n';
	}
	return 0;
}
