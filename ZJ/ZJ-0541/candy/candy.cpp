#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

template<typename T>inline void read(T &x){
	x = 0; T w = 1; char ch = getchar();
	while (!isdigit(ch)){if (ch == '-')	w = -1; ch = getchar();}
	while (isdigit(ch))	x = (x << 1) + (x << 3) + (ch ^ 48), ch = getchar();
	x *= w;
}
template<typename T>inline void write(T x){
	if (x < 0)	putchar('-'), x = ~(x - 1);
	if (x > 9)	write(x / 10);
	putchar(x % 10 ^ 48);
}

const int N = 1e5 + 5;

ll n, m;
struct node{
	ll x, y;
}a[N];
bool cmp1(node alp, node bet){
	return alp.x < bet.x;
}

bool chk1 = true, chk2 = true;

struct mol{
	ll w, v;
}b[20005];
ll top, f[10005];

ll mi = 2e18, ans;

int main(){
	freopen("candy.in", "r", stdin), freopen("candy.out", "w", stdout);
//	ios :: sync_with_stdio(false), cin.tie(0), cout.tie(0);

	read(n), read(m);
	for (int i = 1; i <= n; ++i){
		read(a[i].x), read(a[i].y);
		chk1 &= (a[i].x == a[i].y), chk2 &= (a[i].x >= a[i].y);
	}
	if (n <= 1000){
		for (int i = 1; i <= n; ++i){
			b[++top] = (mol){a[i].x, 1};
			ll mul = 1;
			for (int j = 1; j <= 15; ++j)
				b[++top] = (mol){(a[i].x + a[i].y) * mul, mul * 2}, mul = mul * 2;
		}
		for (int i = 1; i <= top; ++i)
			for (int j = m; j >= b[i].w; --j)
				f[j] = max(f[j], f[j - b[i].w] + b[i].v);
		write(f[m]), putchar('\n');
		return 0;
	}
	if (chk1){
		for (int i = 1; i <= n; ++i)	mi = min(mi, a[i].x);
		write(m / mi), putchar('\n');
		return 0;
	}
	for (int i = 1; i <= n; ++i)	mi = min(mi, a[i].x + a[i].y);
	ans = (m / mi) * 2, m %= mi;
	sort(a + 1, a + n + 1, cmp1);
	for (int i = 1; i <= n; ++i)
		if (m >= a[i].x)	m -= a[i].x, ++ans;
	write(ans), putchar('\n');
	return 0;
}
