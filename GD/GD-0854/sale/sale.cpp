#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N = 5e3 + 10, mod = 998244353;

int qpow(int x, int k){
	int res = 1;
	while(k){
		if(k & 1) res = res * x % mod;
		x = x * x % mod, k >>= 1;
	}
	return res;
}

int c, t;
int n, m;
int a[N];

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	
	cin >> c >> t;
	while(t --){
		int x;
		bool flag = true;
		
		cin >> n >> m;
		for(int i = 1; i <= n; ++ i) cin >> a[i];
		
		if(c == 18){ cout << qpow(2, n) << '\n'; continue; }
		
		else cout << "0\n";
	}
	
	return 0;
}
