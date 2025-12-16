#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 5e3 + 5, mod = 998244353;
int Cu[MAXN][MAXN];
int ksm(int a, int n){
	int res = 1;
	while(n){
		if(n & 1) res = res * a % mod;
		a = a * a % mod;
		n >>= 1;
	}
	return res;
}
void in_it(){
	for(int i = 0; i <= 5e3; i++)Cu[i][0] = 1;
	for(int i = 1; i <= 5e3; i++){
		for(int j = 1; j <= i; j++){
			Cu[i][j] = (Cu[i - 1][j] + Cu[i - 1][j - 1]) % mod;
		}
	}
}//C_init
int n, m, a[MAXN];
signed main(){
	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	in_it();
	
	int c, t; cin >> c >> t;
	
	while(t--){

		cin >> n >> m;

		int ANS = 0;

		for(int i = 1; i <= n; i++)
			cin >> a[i];

		sort(a + 1, a + n + 1);

		for(int now = 1; now <= n; now++){
			int p = a[now];
			if(now > 1 && p == a[now - 1]) continue;
			
			vector<int>A, B, C;
			
			for(int i = 1; i <= n; i++)
				if(a[i] >= p) A.push_back(a[i]);
				else if(p < a[i] * 2 && a[i] < p) B.push_back(a[i]);
				else if(a[i] * 2 <= p) C.push_back(a[i]);
				
			int ans = 1;
			
			int s = A.size(), r = B.size(), q = C.size();
			for(int db = 0; db <= s; db++){
				ans = ans * Cu[s][db] % mod;
				int oe = m - 1 - 2 * db - (s - db);
				if(oe <= 0) ans = 0;
				ans = ans * Cu[r][oe] % mod;
			}
			
			ans = ans * ksm(2, q) % mod;
			
			ANS = (ANS + ans) % mod;
			
		}

		cout << (ksm(2, n) - ANS + mod) % mod << '\n';
	}
}
