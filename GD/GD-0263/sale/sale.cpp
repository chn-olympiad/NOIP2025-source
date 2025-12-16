#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define pii pair<int, int>
#define pll pair<ll, ll>
#define lowbit(x) ((x)&(-(x)))
using namespace std;
const int N = 5010, mod = 998244353;
int bit(int x, int i){
	return (x >> i) & 1;
}

int c, T, n, m, a[N], w[N];
ll pw[N];

void solve1(){
	ll res = 0;
	int lim = a[1] / 2 + 1;
	for (int i = 2; i <= n && a[i] >= lim; i++){
		(res += 1) %= mod;
		for (int j = i + 1; j <= n; j++)
			if (a[i] + a[j] < a[1])
				(res += pw[n - j]) %= mod;
	}
	printf("%lld\n", (pw[n] - res + mod) % mod);
}
void solve2(){
	int res = 0;
	for (int s = 0; s < (1 << n); s++){
		priority_queue<int> q[2];
		int mn1 = 0, mn2 = 0, mx = 0, mm = m;
		for (int i = 1; i <= n; i++)
			q[bit(s, i - 1)].push(a[i]);
		if (!q[1].empty())
			mx = q[1].top();
		while ((!q[0].empty() || !q[1].empty()) && mm > 0){
			int x = 0, y = 0;
			if (!q[0].empty())
				x = q[0].top();
			if (mm >= 2 && !q[1].empty())
				y = q[1].top();
			if (!x && !y)
				break;
			if (2 * x > y)
				mn2 = mn1, mn1 = x, q[0].pop(), mm--;
			else{
				q[1].pop(), mm -= 2;
				if (q[1].empty())
					mx = 0;
				else
					mx = q[1].top();
			}
		}
		if (q[0].empty() && q[1].empty())
			continue;
		if (mm > 0 && mn1 > 0 && mx > 0 && mn1 < mx)
			res++;
		if (mm == 0 && mn1 > 0 && mn2 > 0 && mx > 0 && mn1 + mn2 < mx)
			res++;
	}
	printf("%lld\n", (pw[n] - res + mod) % mod);
}
void solve(){
	scanf("%d %d", &n, &m);
	bool equ = true;
	for (int i = 1; i <= n; i++){
		scanf("%d", &a[i]);
		if (i > 1 && a[i] != a[i - 1])
			equ = false;
	}
	if (!equ)
		sort(a + 1, a + n + 1, greater<int>());
	if (m == 2)
		solve1();
	else if (!equ && m != 2 * n - 1 && n <= 10)
		solve2();
	else
		printf("%lld\n", pw[n]);
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	pw[0] = 1;
	for (int i = 1; i <= 5000; i++)
		pw[i] = pw[i - 1] * 2 % mod;
	
	scanf("%d %d", &c, &T);
	for (int it = 1; it <= T; it++)
		solve();
	return 0;
}

