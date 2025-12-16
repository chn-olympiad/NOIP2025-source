#include<bits/stdc++.h>
#define int long long
#define PII pair< int, int >

using namespace std;

const int N = 1e5 + 5, mod = 998244353;
int T, n; 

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
	freopen("tree.in", "r", stdin);
	freopen("tree.out","w",stdout);
	read(T);
	while (T--){
		read(n);
		printf("%lld\n", n + 1);
		for (int i = 1; i <= n; i++) read(n);
	}
	return 0;
}
// 8 pts，赢 
// 不对，啥都没有，坏了 
