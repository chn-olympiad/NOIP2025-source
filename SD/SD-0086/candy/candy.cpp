#include <bits/stdc++.h>

using namespace std;

#define int long long 

constexpr int N = 1e5 + 5;

int x[N],y[N],n,m,Min = 2e9,ans = 0;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cin >> n >> m;
	for(int i = 1; i <= n; ++ i){
		std::cin >> x[i] >> y[i];
		Min = std::min(Min,x[i] + y[i]);
	}		
	std::sort(x + 1,x + n + 1);
	ans = std::max(ans,2 * (m / Min));
	for(int i = 1; i <= n; ++ i){
		m -= x[i];
		if(m <= 0) break;
		ans = std::max(ans,i + 2 * (m / Min));
	}
	std::cout << ans << '\n';
	return 0;
}
