#include <bits/stdc++.h>
#define gc getchar()
#define LL long long
using namespace std;
const int mx = 5020;
const int Mod = 998244353;
inline int rd()
{
    int x = 0;
    char s = gc;
    while (!isdigit(s))
        s = gc;
    while (isdigit(s))
    {
        x = (x << 3) + (x << 1) + s - '0';
        s = gc;
    }
    return x;
}
int c, t;
int n, m;
int a[mx];
LL N;
bool tmp(int A, int B)
{
	return A > B;
}
LL fstPow(int x, int y)
{
    LL ans = 1;
    while (y)
    {
//        printf("x = %d, y = %d\n", x, y);
        if (y & 1)
        {
            ans = x * ans % Mod;
        }
        x = x * x % Mod;
        y = y >> 1;
    }
    return ans;
}
LL Mul(int x)
{
	LL ans = 1;
	for (int i = 2; i <= x; i++)
	{
		ans = ans * i % Mod;
	}
	return ans;
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	c = rd(), t = rd();
	int sum;
	int ck;
	int X, Y;
	while (t--)
	{
		n = rd(), m = rd();
        N;
		for (int i = 1; i <= n; i++)
		{
			a[i] = rd();
		}
		sort(a + 1, a + n + 1, tmp);
		sum = 1;
		ck = a[m];
		X = 1;
		for (int i = m + 1; i <= n; i++)
		{
			if (ck != a[i])
				break;
			sum++;
		}
		for (int i = m - 1; i >= 1; i--)
		{
			if (ck != a[i])
				break;
			sum++;
			X++;
		}
		if (sum == n)
		{
			N = fstPow(2, n - m) * (Mul(n) / (Mul(n - m) * Mul(m))) % Mod;
	        
		}
		else
		{
			N = fstPow(2, n - m) * (Mul(sum) / (Mul(sum - X) * Mul(X))) % Mod;
		}
		printf("%lld\n", N);
	}
	return 0;
}
