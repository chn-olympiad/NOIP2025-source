#include <bits/stdc++.h> 
using namespace std;
#define int long long
#define Debug(a, b) cerr << "Value " << b <<": " << a << "\n";
#define Memory cerr << ((&ed) - (&st)) / 1024. / 1024 << "MB\n";
bool st;
const int N = 1e5 + 7;
int rd()
{
	int a = 0, b = 1;
	char c = getchar_unlocked();
	while (!isdigit(c))
		b = (c == '-' ? -1 : 1), c = getchar_unlocked();
	while (isdigit(c))
		a = (a << 1) + (a << 3) + (c ^ 48), c = getchar_unlocked();
	return a * b;
}
void wrt(int x)
{
	if (!x)
		return;
	wrt(x / 10);
	putchar_unlocked(x % 10 + '0');
}
void wt(int x)
{
	if (x == 0)
		putchar_unlocked('0');
	else
		wrt(x);
}
int n, m, x[N], y[N], ans;
bool ed;
signed main()
{
	//Memory
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = rd(), m = rd();
	for (int i = 1; i <= n; i++)
		x[i] = rd(), y[i] = rd() + x[i];
	sort(y + 1, y + n + 1);
	sort(x + 1, x + n + 1);
	for (int i = 0; i <= n; i++)
	{
		m -= x[i];
		ans = max(ans, i + (m / y[1]) * 2);
	}
	wt(ans);
}
