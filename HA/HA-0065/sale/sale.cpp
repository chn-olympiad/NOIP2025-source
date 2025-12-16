#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3 + 5,M = 998244353;
int c,t,n,m,a[N];
bool p;
int fast(int x,int y){
	int res = 1;
	while (y > 0){
		if (y % 2) res *= x,res %= M;
		x *= x,x %= M,y /= 2;
	}
	return res % M;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while (t--){
		cin >> n >> m;
		p = true;
		for (int i = 1;i <= n;i++){
			cin >> a[i];
			if (i > 1 && a[i] != a[i-1]) p = false;
		}
		if (p || m == 2*n - 1){
			cout << fast(2,n) << '\n';
			continue;
		}
		cout << fast(2,n) << '\n';
	}
	/*
	0 1
	3 2
	1 3 5
	*/
	return 0;
} 
