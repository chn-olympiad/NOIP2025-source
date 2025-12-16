#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;
struct node{
	int v, id;
};
int typ, t, n, m, b[5005], f[5005];
node a[5005];
bool cmp(node x, node y){
	if (x.v != y.v){
		return x.v > y.v;
	}
	return x.id < y.id;
}
bool check(){
	/*for (int i = 1; i <= n; i++){
		cout << a[i].id << " ";
	}
	cout << endl;
	for (int i = 1; i <= n; i++){
		cout << b[i] << " ";
	}*/
	//bool flag = (b[1] == 2 && b[2] == 2 && b[3] == 2 && b[4] == 1 && b[5] == 1);
	int sum = 0;
	for (int i = 1; i <= n; i++){
		if (b[i] == 2){
			int cnt = sum, l = -1, r = -1;
			for (int j = i + 1; j <= n; j++){
				if (b[j] == 1){
					cnt++;
					l = r;
					r = j;
					if (cnt == m){
						break;
					}
				}
			}
			if (cnt < m - 1){
				sum += b[i];
				continue;
			}
			if (cnt == m - 1){
				if (a[r].v * 2 > a[i].v){
					if (a[r].v < a[i].v){
						return 0;
					}
				}
			}
			if (cnt == m){
				if (a[l].v * 2 > a[i].v){
					if (a[l].v + a[r].v < a[i].v){
						return 0;
					}
				}
			}
		}
		sum += b[i];
	}
	//cout << endl;
	return 1;
}
int qpow(int d, int z){
	if (z == 0){
		return 1;
	}
	int ret = qpow(d, z / 2);
	if (z % 2 == 0){
		return ret * ret % mod;
	}
	else{
		return ret * ret % mod * d % mod;
	}
}
int c(int a, int b){
	if (a < b){
		return 0;
	}
	return f[a] * qpow(f[a - b], mod - 2) % mod * qpow(f[b], mod - 2) % mod;
}
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	//freopen("sale.txt", "r", stdin);
	cin >> typ >> t;
	f[0] = 1;
	for (int i = 1; i <= 5000; i++){
		f[i] = f[i - 1] * i;
		f[i] %= mod;
	}
	int pre;
	while (t--){
		cin >> n >> m;
		//cout << n << " " << m << endl;
		for (int i = 1; i <= n; i++){
			cin >> a[i].v;
			//cout << a[i].v << " ";
			a[i].id = i;
		}
		//cout << endl;
		sort(a + 1, a + n + 1, cmp);
		int ans = 0;
		for (int i = 1; i <= n; i++){
			//youbianzhiyouyige1
			for (int sum = i - 1; sum <= 2 * (i - 1); sum++){
				int now = m - 1 - sum;
				int tmp = c(i - 1, 2 * (i - 1) - sum);
				for (int j = i + 1; j <= n; j++){
					if (a[j].v * 2 > a[i].v && a[j].v < a[i].v){
						ans += tmp * c(j - i - 1, m - 2 - sum) % mod;
						ans %= mod;
					}
				}
			}
			for (int sum = i - 1; sum <= 2 * (i - 1); sum++){
				int now = m - sum;
				int tmp = c(i - 1, 2 * (i - 1) - sum);
				for (int j = i + 1; j < n; j++){
					if (a[j].v * 2 > a[i].v){
						for (int u = j + 1; u <= n; u++){
							if (a[u].v + a[j].v < a[i].v){
								ans += tmp * c(j - i - 1, m - 2 - sum) % mod * qpow(2, n - u) % mod;
								ans %= mod;
							}
						}
					}
				}
			}
		}
		cout << (qpow(2, n) - ans + mod) % mod << endl;
	}
	return 0;
}
