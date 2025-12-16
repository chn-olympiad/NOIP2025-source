#include <bits/stdc++.h>
#define il inline
namespace Fast_IO {
	template <typename T> il void read(T &x) {
		x = 0; bool f = 0; char ch = getchar();
		while (!isdigit(ch)) f |= (ch == '-'), ch = getchar();
		while (isdigit(ch)) x = x * 10 + ch - 48, ch = getchar();
		x = f ? -x : x;
	}
	template <typename T> il void write(T x, char c = '\n') {
		if (x) {
			if (x < 0) putchar('-'), x = -x;
			char a[30]; short l;
			for (l = 0; x; x /= 10) a[l++] = x % 10 ^ 48;
			for (l --; l >= 0; l --) putchar(a[l]);
		} else putchar('0');
		putchar(c);
	}
} using namespace Fast_IO;
using namespace std;

#define int long long
const int Maxn = 1000005;
struct Candy {int x, y;} a[Maxn];
int n, m, sum[Maxn], cnt[Maxn];
il bool cmp1(Candy a, Candy b) {return a.x + a.y < b.x + b.y;}
il bool cmp2(Candy a, Candy b) {return a.x < b.x;}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	read(n), read(m);
	for (int i = 1; i <= n; i ++) read(a[i].x), read(a[i].y);
	sort(a + 1, a + n + 1, cmp1);
	int num = floor(m * 1.0 / (a[1].x + a[1].y));
	int ans1 = num * 2, rest1 = m - num * (a[1].x + a[1].y);
	int ans2 = (num - 1) * 2, rest2 = m - (num - 1) * (a[1].x + a[1].y);
	
	sort(a + 1, a + n + 1, cmp2);
	for (int i = 1; i <= n; i ++) sum[i] = sum[i - 1] + a[i].x;
	
	int l = 1, r = n, id1 = 0, id3 = 0;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (sum[mid] <= rest1) id1 = mid, l = mid + 1;
		else r = mid - 1;
	}
	ans1 += id1;
	
	l = 1, r = n, id3 = 0;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (sum[mid] <= rest2) id3 = mid, l = mid + 1;
		else r = mid - 1;
	}
	ans2 += id3;
	
	int ans = max(ans1, ans2);
	write(ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
!noip@Nov29,2025:dream

4 20
3 4
2 7
2 8
1 8
*/
