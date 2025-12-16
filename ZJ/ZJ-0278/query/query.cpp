#include <bits/stdc++.h>
using namespace std;
//#define int long long
typedef long long ll;
const int N = 1e6 + 10;
const int mod = 1e9 + 7, base = 233;
const double eps = 1e-8;
const ll inf = 1e17;

inline ll read(){
	ll x = 0, m = 1;
	char ch = getchar();
	while(!isdigit(ch)){
		if(ch == '-') m = -1;
		ch = getchar();
	}
	while(isdigit(ch)){
		x = (x << 1) + (x << 3) + (ch ^ 48);
		ch = getchar();
	}
	return x * m;
}
inline void write(ll x){
	if(x < 0){
		putchar('-');
		write(-x);
		return;
	}
	if(x >= 10) write(x / 10);
	putchar(x % 10 + '0');
}
inline void Freopen(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
}
inline void solve(){
	
}
signed main(){
	Freopen();
	int T = 1;
//	T = read();
	while(T --) solve();
	return 0;
}
//I wanna to win but I cannot.
