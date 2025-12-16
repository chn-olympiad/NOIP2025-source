#include<iostream>
#include<cstdio>
#include<cstring>
using namespace std;
typedef long long ll;
const int N = 1e4+5;
ll ans[N][N], sum[N], a[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ll n, q, i, j, k, x, y, temp;
	unsigned long long res; 
	cin >> n;
	for(i = 1; i <= n; i++)
		cin >> a[i], sum[i] = sum[i-1] + a[i];
	memset(ans, ~0x3f, sizeof(ans));
	for(i = 1; i <= n; i++)
	{
		for(j = 1; j <= n; j++)
		{
			for(k = i; k <= j; k++)
			{
				ans[k][j - i + 1] = max(ans[k][j-i+1], sum[j] - sum[i-1]);
			}
		}
	}
	cin >> q;
	while(q--)
	{
		cin >> x >> y;
		res = 0;
		for(i = 1; i <= n; i++)
		{
			temp = -9e18;
			for(j = x; j <= y; j++)
			{
				temp = max(temp, ans[i][j]);
			}
			res ^= temp * i;
		}
		cout << res << endl;
	}
	return 0;
 } 
