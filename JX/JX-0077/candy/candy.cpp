#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 10, M = 1e17;
int a[N], b, sum, n, tmp, ans, m;
inline int read()
{
	char c;
	int sign = 1, ret = 0;
	while((c = getchar()) > '9' || c < '0')
	{
		if(c == '-') sign = -1;
	}
	while(c >= '0' && c <= '9')
	{
		ret = ret * 10 + c - '0';
		c = getchar();
	}
	return ret * sign;
}
signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read();
	m = read();
	b = M;
	for(int i = 1; i <= n; i++)
	{
		a[i] = read();
		tmp = read();
		b = min(b, a[i] + tmp);
	}
	sort(a + 1, a + n + 1);
	ans = (m / b) * 2;
	for(int i = 1; i <= n; i++)
	{
		sum += a[i];
		if(sum > m) break;
		ans = max(ans, i + ((m - sum) / b) * 2);
	}
	cout << ans;
	return 0;
}
