#include<cstring>
#include<iostream>
#include<algorithm>
#define int long long
#define endl '\n'
using namespace std;
const int N = 5010;
int c,T,n,m,a[N];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> c >> T;
	while(T--){
		cin >> n >> m;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
		}
		int ans = 1;
		for(int i = 1;i <= n;i++){
			ans *= 2;
			ans %= 998244353;
		}
		cout << ans << endl;
	}
	return 0;
}
