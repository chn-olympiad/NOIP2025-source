// D ( query )
#include <cstdio>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 5e4 + 5;
const ll inf = 1e18;
int n, q, a[N];
ull su[N];
ll s[N];
int read();
void write(ull wx);
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	for (int i = 1; i <= n; ++i){
		a[i] = read();
		s[i] = s[i - 1] + a[i];
		su[i] = su[i - 1] + a[i];
	}
	q = read();
	while (q--){
		int L = read();
		int R = read();
		ull ans = 0;
		for (int i = 1; i <= n; ++i){
			ll tmp = -inf;
			ull cur = 0;
			for (int len = L; len <= R; ++len){
				for (int j = (i > len ? i - len : 0); j < i && j + len <= n; ++j){
					if (s[j + len] - s[j] > tmp){
						tmp = s[j + len] - s[j];
						cur = su[j + len] - su[j];
					}
				}
			}
			ans ^= cur * i;
		}
		write(ans);
		putchar('\n');
	}
	return 0;
}
int read(){
	int rx = 0;
	bool neg = false;
	char rch = getchar();
	while (rch < '0' || '9' < rch){
		neg = ((rch == '-') || neg);
		rch = getchar();
	}
	while ('0' <= rch && rch <= '9'){
		rx = (rx << 3) + (rx << 1) + (rch ^ 48);
		rch = getchar();
	}
	return (neg ? -rx : rx);
}
void write(ull wx){
	static char ws[35];
	int wtp = 0;
	do{
		ws[++wtp] = wx % 10;
		wx /= 10;
	}while(wx);
	while (wtp){
		putchar(ws[wtp--] | 48);
	}
	return;
}
