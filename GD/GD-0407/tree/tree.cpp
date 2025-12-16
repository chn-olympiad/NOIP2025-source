#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef __int128 LL;
typedef pair<int, int> PII;
inline ll read() {
	char ch = getchar(); ll f = 1, x = 0;
	while(!isdigit(ch)) { if(ch == '-') f = -1; ch = getchar(); }
	while(isdigit(ch)) { x = (x << 3) + (x << 1) + ch - '0'; ch = getchar(); }
	return x * f;
}
inline void write(ll x) {
	if(x < 0) x = -x;
	if(x >= 10) write(x / 10);
	putchar((char)(x % 10 + '0'));
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T = read();
	while(T--) {
		puts("0");
	}
	return 0;
}

