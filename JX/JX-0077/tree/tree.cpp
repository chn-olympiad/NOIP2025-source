#include <bits/stdc++.h>
using namespace std;
const int N = 1e4;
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
int n, m;
int fa[N];
void solve()
{
	n = read();
	m = read();
	for(int i = 2; i <= n; i++)
	{
		fa[i] = read();
	}
	if(m == 2) printf("%d\n", n + 1);
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T; T = read();
	while(T--)
	{
		solve();
	}
	return 0;
}
