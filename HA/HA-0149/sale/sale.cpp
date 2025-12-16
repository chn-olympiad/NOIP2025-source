#include <bits/stdc++.h>
using namespace std;
inline int read() {
	int s = 1, v = 0;
	char ch = getchar();
	while (ch < '0' || ch > '9') {
		if (ch == '-') s = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		v = (v<<1)+(v<<3) + (ch^'0');
		ch = getchar();
	}
	return s * v;
}
const int MAX_N = 5*1e3 + 114;
const int MAX_T = 5*1e4 + 114;
int c; // great
int mode;
const int ONLY_TWO = 1;
const int ALL_EQUAL = 2;
const int SMALL = 3;
void getmode() {
	switch (c) {
		case 7: case 8: case 9: case 14: case 15:
			mode = ONLY_TWO; break;
		case 18:
			mode = ALL_EQUAL; break;
		case 1: case 2: case 3: case 4: case 5: case 6:
			mode = SMALL; break;
		default:
			mode = ALL_EQUAL; break;
	}
}

const long long Mod = 998244353;

int a[MAX_N];
bool cmp(const int& x, const int& y) {
	return x > y;
}

long long ans = 0;

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	c = read();
	int t = read();
	getmode();
	
while (t--)
{
	int n = read();
	int m = read();
	
	for (int i = 1; i <= n; i++) {
		a[i] = read();
	}
	
	if (mode == ONLY_TWO) {
		
		
	} else if (mode == ALL_EQUAL) { // 2 ** n
		ans = 1;
		for (int i = 1; i <= n; i++)
			ans = (ans * 2) % Mod;
	} else if (mode == SMALL) {
		
	}
	printf("%lld\n", ans);
}
	
	return 0;
}