#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 5;
int n, m, ans1, ans2;
struct node{
	int x, y, z;
}a[N];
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
bool cmp1(node x, node y){
	return x.z < y.z;
}
bool cmp2(node x, node y){
	return x.x < y.x;
}
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	for (int i = 1; i <= n; ++i){
		a[i].x = read(), a[i].y = read();
		a[i].z = a[i].x + a[i].y;
	}
	sort(a + 1, a + n + 1, cmp1);
	int sum = 0, num = a[1].y + m % a[1].z, j = 0, k = 1, maxn = 2 * (m / a[1].z), type = 1;
	sort(a + 2, a + n + 1, cmp2);
	for (int i = 2; i <= n; ++i){
		sum += a[i].x;
		++j;
		if (sum > num){
			++k;
			if (k > maxn)break;
			if (type == 1){
				type = 0, num += a[1].x;
			} else {
				type = 1, num += a[1].y;
			}
		}
		ans1 = max(ans1, maxn - k + j);
	}
	ans2 = 2 * (m / a[1].z);
	m %= a[1].z;
	sort(a + 1, a + n + 1, cmp2);
	for (int i = 1; i <= n; ++i){
		if (m - a[i].x >= 0){
			m -= a[i].x;
			++ans2;
		}
	}
	write(max(ans1, ans2));
	return 0;
}
/*
I often recall the past.
5 18
2 7
3 7
2 11
3 12
1 100
*/
