#include<bits/stdc++.h>
#define int long long
#define PII pair< int, int >

using namespace std;

const int N = 5e4 + 5, M = 3e3 + 5, mod = 998244353;
int n, a[N], q, dan[40][N], daan[N];

template< typename T > void read(T &x){
	bool f = true;
	x = 0;
	char ch = getchar();
	while (ch < '0' || ch > '9'){
		if (ch == '-') f = !f;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9'){
		x = (x << 1) + (x << 3) + (ch ^ 48);
		ch = getchar();
	}
	x = (f ? x : -x);
}
template< typename T, typename ... L > void read(T &a, L && ... b){
	read(a);
	read(b ...);
}
signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out","w",stdout);
	read(n);
	for (int i = 1; i <= n; i++){
		read(a[i]);
		a[i] += a[i-1]; 
	}
	for (int i = 1; i <= 32; i++){
		for (int j = 1; j <= n; j++)
			dan[i][j] = LONG_LONG_MIN;
	}
	for (int len = 1; len <= min(32ll, n); len++){
		for (int i = 1; i <= n - len + 1; i++){
			for (int j = i; j < i + len; j++)
				dan[len][j] = max(dan[len][j], a[i+len-1] - a[i-1]);
		}
	}
	read(q);
	while (q--){
		int l, r;
		read(l, r);
		for (int i = 1; i <= n; i++) daan[i] = LONG_LONG_MIN;
		if (r <= 32){
			for (int len = l; len <= r; len++){
				for (int i = 1; i <= n; i++)
					daan[i] = max(daan[i], dan[len][i]);
			}
			unsigned int daaan = 0;
			for (int i = 1; i <= n; i++){
				daaan ^= (unsigned int)daan[i] * i;
//				printf("%lld ", daan[i]);
			}
			cout << daaan << '\n';
			continue;
		}
		for (int len = l; len <= r; len++){
			for (int i = 1; i <= n - len + 1; i++){
				for (int j = i; j < i + len; j++)
					daan[i] = max(daan[i], a[i+len-1] - a[i-1]);
			}
		}
		unsigned int daaan = 0;
		for (int i = 1; i <= n; i++) daaan ^= (unsigned int)daan[i] * i;
		cout << daaan << '\n';
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
坏了坏了坏了坏了坏了 

燃尽了 
*/
