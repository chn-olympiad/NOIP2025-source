#include <iostream>
#include <cstring>
#define int long long
using namespace std;
int a[50005] , sum[50005];
const int inf = -5e18;
signed main(){
	freopen("query.in" , "r" , stdin);
	freopen("query.out" , "w" , stdout);
	int n ; cin >> n;
	for(int i = 1 ; i <= n ; i ++) cin >> a[i];
	int q ; cin >> q;
	while(q --) {
		memset(sum , -0x3f , sizeof sum);
		int l , r ; cin >> l >> r;
		for(int i = 1 ; i <= n ; i ++)
			for(int j = i + l - 1 ; j <= i + r - 1 ; j ++){
				int tot = 0 ;
				for(int k = i ; k <= j ; k ++) tot += a[k];
				for(int k = i ; k <= j ; k ++) sum[k] = max(sum[k] , tot); 
			}
		unsigned long long d = 0;
		for(int i = 1 ; i <= n ; i ++) {
			unsigned long long b = i * sum[i];
			d ^= b;
		} cout << d << endl;
	}
	return 0;
}
