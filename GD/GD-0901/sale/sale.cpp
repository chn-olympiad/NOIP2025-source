#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define ui unsigned int
#define debug(x) cerr << #x << " = " << x << "\n"

const int N = 5e4 + 10;
const int maxn = 5010;
const ull mod = 998244353; 

struct node{
	double x;
	int id;
}js[maxn];

ll a[maxn], v[maxn], c, t, n, m, b[maxn], qzh[maxn];
ull ans;

void dfs_1_to_5(int x){//n<=10
	if(x == n){
		sort(js + 1, js + n + 1, [](node x, node y){
			if(x.x > y.x + 0.1){
				return true;
			}else if(x.x <= y.x + 0.1 && x.x >= y.x - 0.1){
				if(a[x.id] == a[y.id]){
					return x.id < y.id;
				}else{
					return a[x.id] > a[y.id];
				}
			}
			return false;
		});
		int k = m;
		int j, sum = 0;
		for(j = 1; j <= n && k >= 0; ++j){
			k -= (js[j].x + 0.1 >= (double)(a[js[j].id])) + 1;
			sum += a[j];
		}
		--j;
		sum -= js[j].x;
		debug(sum);
		debug(qzh[j]);
		if(qzh[j] == sum){
			++ans;
		}
		return;
	}else{
		js[x].id = x;
		js[x].x = a[x];
		dfs_1_to_5(x + 1);
		js[x].x = a[x] / 2.0;
		dfs_1_to_5(x + 1);
	}
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t; 
	bool f1;
	while(t--){
		f1 = 1;
		ans = 0;
		cin >> n >> m;
		for(int i = 1; i <= n; ++i){
			cin >> a[i];
			b[i] = a[i];
			if(i > 1 && a[i] != a[i-1]){
				f1 = 0; 
			}
		}
		if(n <= 10){
			sort(b + 1, b + n + 1, [](int x, int y){return x > y;});
			for(int i = 1; i <= n; ++i){
				qzh[i] = qzh[i-1] + b[i];
			}
			dfs_1_to_5(1);
			cout << ans << "\n";
		}if(f1){
			ull A = 1;
			while(n--){
				A <<= 1;
				A %= mod;
			}
			cout << A << "\n";
			return 0;
		}
	}
	return 0;
}

