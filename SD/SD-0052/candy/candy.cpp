#include <bits/stdc++.h>
using namespace std;
#define getc getchar
inline long long read(){
	char c = getc() , f = 1;
	while (c > '9' || c < '0'){
		if (c == '-')f = -1;
		c = getc();
	}
	long long p = 0;
	while (c >= '0' && c <= '9'){
		p = p * 10 + c - '0';
		c = getc();
	}
	return p * f;
}
int n;
long long m , ans , mi = 0x3f3f3f3f3f3f3f3f;
struct node{
	int x , y;
	bool friend operator < (const node &a , const node &b){return a.x < b.x;}
}a[100005];
signed main(){
	freopen ("candy.in" , "r" , stdin);
	freopen ("candy.out" , "w" , stdout);
	n = read() , m = read();
	for (int i = 1;i <= n;++i){
		a[i].x = read();
		a[i].y = read();
		mi = min(mi , 1ll * a[i].x + a[i].y);
	}
	sort (a + 1 , a + n + 1);
	long long sum = 0;
	ans = m / mi * 2;
	for (int i = 1;i <= n;++i){
		sum += a[i].x;
		if (sum <= m)ans = max(ans , i + (m - sum) / mi * 2);
	}
	printf ("%lld" , ans);
	return 0;
}
/*
g++ candy.cpp -o candy -O2 -std=c++14 -Wall

!noip@Nov29,2025:dream

8:41
*/