#include<bits/stdc++.h>
using namespace std;namespace MAIN{
typedef long long ll;
typedef unsigned long long ull;
const int N = 5e4 + 5;
int n, q;
ull arr[N];
ull ans[N];
inline ull  read(){
	ull x = 0;char c = getchar();
	while(!isdigit(c)){
		c = getchar();
	}
	while(isdigit(c)){
		x = (x<<1) + (x<<3) + (c^48);
		c = getchar();
	}
	return x;
}
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	for(int i = 1; i <= n; ++i){
		arr[i] = read();
	}
	q = read();
	ull L, R;
	for(int i = 1; i <= q; ++i){
		L = read();
		R = read();
		printf("%llu\n", L * arr[L]);
	}
//	for(int i = 1; i <= n; ++i){
//		printf("%llu\n", ans[i]);
//	}
	return 0;
}};
/*

*/
int main(){
	MAIN::main();
	return 0;
}
