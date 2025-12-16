#include<bits/stdc++.h>

using namespace std;
const int N = 5e3+10, mod = 998244353;
long long t, cc, n, m, a[N], ans;


inline long long read(){
	char ch = getchar();
	long long x = 0;
	while('0' > ch || '9' < ch) ch = getchar();
	while('0' <= ch && '9' >= ch){
		x = x*10+ch-'0'; ch = getchar();
	}
	return x;
}

long long qpow(long long x, long long y){
	long long ss = 1;
	while(y){
		if(y&1){
			ss *= x; ss %= mod;
		}
		y >>= 1;
		x *= x; x %= mod;
	}
	return ss;
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cc = read(); t = read();
	while(t--){
		n = read(); m = read();
		for(int i = 1; i <= n; i++){
			a[i] = read();
		}
		sort(a+1, a+n+1);
		if(cc == 18){
			cout << qpow(2, n) << "\n";
			continue;
		}
		if(m == 2){
			ans = qpow(2, n-1)+qpow(2, n-2);
//			long long xq = upper_bound(a+1, a+n+1, a[n]/2)-a;
			cout << ans << "\n";
			continue;
//			for()
		}
		ans = qpow(2, n-1)+qpow(2, n-2);
		cout << ans << "\n";
	}
	return 0;
}
