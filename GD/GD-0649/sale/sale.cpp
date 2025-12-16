#include<bits/stdc++.h>
#define ll long long

using namespace std;

const ll N = 1e6 + 10, mod = 998244353;

int read() {
	char c = getchar(); ll x = 0, s = 1;
	while(!isdigit(c)) {if(c == '-') s = -1; c = getchar();}
	while(isdigit(c)) x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
	return s * x;
}

void solve() {
	int n = read(), m = read();
	
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c = read(), T = read();
	while(T -- ) solve();
	return 0;
}
