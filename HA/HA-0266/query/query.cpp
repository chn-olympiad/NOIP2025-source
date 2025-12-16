#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl putchar('\n')
#define pc(ch) putchar(ch)
const int N = 5e4 + 5;
int n, Q, a[N], sum[N], s[N][50], l, r;
int read(){
	char ch = getchar(), type = ch;
	int res = 0;
	while (!isdigit(ch))type = ch, ch = getchar();
	while (isdigit(ch)){
		res = (res << 3) + (res << 1) + (ch ^ 48);
		ch = getchar();
	}
	return (type == '-' ? ((res ^ -1) + 1) : res);
}
void write(int x){
	if (x < 0){
		putchar('-');
		x = (x ^ -1) + 1;
	}
	int sta[105], top = 0;
	do {
		sta[++top] = x % 10;
		x /= 10;
	} while (x != 0);
	for (; top >= 1; --top){
		putchar(sta[top] + 48);
	}
}
void write_unsigned(unsigned int x){
	int sta[105], top = 0;
	do {
		sta[++top] = x % 10;
		x /= 10;
	} while (x != 0);
	for (; top >= 1; --top){
		putchar(sta[top] + 48);
	}
}
signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
//	cin.tie(0)->sync_with_stdio(0);
	n = read();
	for (int i = 1; i <= n; ++i){
		a[i] = read();
		sum[i] = sum[i - 1] + a[i];
	}
	Q = read();
	if (Q == 1){
		while (Q--){
			cin >> l >> r;
			unsigned int ans = 0;
			for (int i = 1; i <= n; ++i){
				int maxn = -1e18;
				for (int len = l; len <= r; ++len){
					for (int j = max(1ll, i - len + 1); j <= min(n - len + 1, i); ++j){
						maxn = max(maxn, sum[j + len - 1] - sum[j - 1]);
					}
				}
				ans ^= (unsigned int)maxn * i;
			}
			write_unsigned(ans);
			endl;
		}
	} else {
		for (int i = 1; i <= n; ++i){
			for (int len = 1; len <= 32; ++len){
				int maxn = -1e18;
				for (int j = max(1ll, i - len + 1); j <= min(n - len + 1, i); ++j){
					maxn = max(maxn, sum[j + len - 1] - sum[j - 1]);
				}
				s[i][len] = maxn;
			}
		}
		while (Q--){
			cin >> l >> r;
			unsigned int ans = 0;
			for (int i = 1; i <= n; ++i){
				int maxn = -1e18;
				for (int j = l; j <= r; ++j){
					maxn = max(maxn, s[i][j]);
				}
				ans ^= maxn * i;
			}
			write_unsigned(ans);
			endl;
		}
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
recall

*/

