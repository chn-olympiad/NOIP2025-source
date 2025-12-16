#include <iostream>
#include <algorithm>
#define int long long

using namespace std;

constexpr int N = 5005;
constexpr int mod = 998244353;

int c, T, n, m;
int a[N];

inline int fpow(int e, int k){
	int ans = 1;
	while(k){
		if(k & 1) ans *= e;
		e *= e;
		k >>= 1;
	}
	return ans;
}

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while(T--){
		cin >> n >> m;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		int u = 0, v = 0;
		bool flag1 = 0, flag2 = 0;
		for(int i = 1; i <= n; i++){
			for(int j = i + 1; j <= n; j++){
				if(a[i] > a[j] / 2 || (a[i] >> 1) < a[j]){
					if(i != u && j != v){
						flag1 = 1;
						break;
					}
					else if(j == v) flag2 = 1;
					u = i, v = j;
				}
			}
		}
		if(flag1){
			cout << (fpow(2, n) - fpow(2, n - 2) - 2) % mod << "\n";
		}
		else if(flag2) cout << (fpow(2, n) - fpow(2, n - 2) - 1) % mod << "\n";
	}
	return 0;
}

/*
0 1
5 6
3 3 3 3 3
*/
