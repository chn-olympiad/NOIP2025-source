#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e4 + 10;
const int mod = 998244353;
int a[N];
int v[100];
double aa[100];
int f[100];
struct nn{
	int a, v;
	double aa;
}ap[100];

bool cmp(nn a, nn b){
	return a.aa < b.aa;
}

int dfs(int deep, int n, int m){
	if (deep > n){
		int val = 0;
		int mm = m;
//		for (int i = 1; i <= n && mm > 0; i++){
////			cout << "com" << v[i] << " " << mm << " " << i  << " " << v[3] << endl;
//			if (v[i] <= mm){
//				mm -= v[i];
//				val += a[i];
//			}
//		}
		for (int i = 1; i <= n; i++){
			aa[i] = a[i] * 1.0 / v[i];
		}
		
		for (int i = 1; i <= n; i++){
			ap[i].a = a[i];
			ap[i].v = v[i];
			ap[i].aa = a[i] * 1.0 / v[i];
		}
		
		sort(ap + 1, ap + n + 1, cmp);
		for (int i = n; i >= 1 && mm > 0; i--){
			if (ap[i].v <= mm){
				mm -= ap[i].v;
				val += ap[i].a;
			}
		}
		
		for (int i = 1; i <= n; i++) f[i] = 0;
		for (int i = 1; i <= n; i++){
			for (int j = m; j >= v[i]; j--){
				f[j] = max(f[j], f[j - v[i]] + a[i]);
//				cout << j << ' ' << a[i] << endl;
//				cout << f[j] << endl;
			}
		}
//		cout << v[2] << endl;
//		cout << check << " " << val << endl;
//		cout << v[1] << v[2] << v[3] << endl;
//		cout << f[m] << ' ' << val << endl;
		if (f[m] <= val) return 1;
		return 0;
	}
	v[deep] = 1;
	int ret = 0;
	ret = (ret + dfs(deep + 1, n, m)) % mod;
	v[deep] = 2;
	ret = (ret + dfs(deep + 1, n, m)) % mod;
	return ret;
}

signed main(){
	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	int n, m;
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i];
	
	if (t <= 6){
		cout << dfs(1, n, m) % mod << endl;
		return 0;
	}
	
//	if (n == 2){
//		int ans = 0;
//		for (int i = 2; i <= n; i++){
//			for (int j = 2; j <= n; j++){
//				if (i == j) continue;
//				
//			}
//		}
//	}
}