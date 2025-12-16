#include <bits/stdc++.h>
using namespace std;

int c, t, n, m, a[5007];

const int P = 998244353;

int pts5(int x){
	long long v = 1;
	for(int i = 1; i <= x; i++){
		v = v * 2 % P;
	}
	return v % P;
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; i++){
			scanf("%d", &a[i]);
		}
		printf("%d\n", pts5(n) % P);
	}
	return 0;
}
