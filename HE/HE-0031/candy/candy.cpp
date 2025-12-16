#include<bits/stdc++.h>
#define int long long
using namespace std;

const int M = 100100;
int n , m , x[M] , y[M] , s[M] , f[M] , ans;

signed main(){
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout);

	cin>>n>>m;
	for(int i = 1; i <= n; ++i)
		cin>>x[i]>>y[i] , s[i] = x[i] + y[i];
	sort(s + 1 , s + 1 + n);
	sort(x + 1 , x + 1 + n);
	for(int i = 1; i <= n; ++i) f[i] = f[i - 1] + x[i];
	for(int i = 0; i <= n; ++i){
		if(f[i] > m) break;
		ans = max(ans , i + 2 * (m - f[i]) / s[1]);
	}
	cout<<ans<<'\n';

	return 0;
}