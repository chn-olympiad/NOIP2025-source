#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, m;
int a[5007];
int cmp(int x, int y){
	return x > y;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		int ans = 1;
		for(int i = 1;i <= n;++i){
			cin >> a[i];
		}
		if(c == 18){
			for(int i = 1;i <= n;++i){
				ans *= 2;
				ans = ans % 998244353;
			}
			cout << ans << endl;
		}
		if(c >= 7 && c <= 9 || c == 14 || c == 15){
			sort(a + 1, a + n + 1, cmp);
			for(int i = 1;i <= n - 2;++i){
				ans *= 2;
				ans = ans % 998244353;
			}
			ans *= 3;
			ans = ans % 998244353;
			if(a[1] / 2 < a[2]){
				ans *= 1;
			}else{
				ans *= 2;
				ans = ans % 998244353;
			}
			cout << ans << endl;
		}
	}
	return 0;
}
