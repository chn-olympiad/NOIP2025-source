#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int x = 0, f = 1;
	char c = getchar();
	while(c > '9' || c < '0'){
		if(c == '-'){
			f = -1;
		}
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		x = x * 10 + c - '0';
		c = getchar();
	}
	return x * f;
}
int _, t, n, m;
const int N = 5e3 + 10;
const int mod = 998244353;
struct node{
	int y, w;
	double p;
}a[N];
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	_ = read(), t = read();
	while(t--){
		n = read(), m = read();
		for(int i = 1; i <= n; i++){
			a[i].y = read();
		}
	}
	cout << ((n + m) ^ 2) % mod;
	return 0;	
}
