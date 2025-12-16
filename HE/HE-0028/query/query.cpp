#include <bits/stdc++.h>
#define int long long
#define ld double
#define ull unsigned long long 
#define add(u,v) to[++ tot] = v,nxt[tot] = h[u],h[u] = tot
#define Blue_Archive return 0 
using namespace std;
constexpr int N = 1e3;
constexpr int M = 1.6e4;

int n;
int m;
int a[N];
int sum[N];
int mx[N][N];

ull ans;

signed main()
{
	freopen("query.in","r",stdin);freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> n;
	for(int i = 1;i <= n;i ++)
	{
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	} 
	cin >> m;
	memset(mx,-0x3f,sizeof(mx));
	for(int i = 1;i <= n;i ++)
	{
		for(int j = i;j <= n;j ++)
		{
			int val = sum[j] - sum[i - 1];
			int len = j - i + 1;
			for(int k = i;k <= j;k ++)
			{
				mx[k][len] = max(mx[k][len],val);
			}
		}
	}
	for(int i = 1,l,r;i <= m;i ++)
	{
		ans = 0;
		cin >> l >> r;
		for(int j = 1;j <= n;j ++)
		{
			int res = INT_MIN;
			for(int k = l;k <= r;k ++)
			{
				res = max(res,mx[j][k]);
			}
			ans ^= (1ull * j * res);
		}
		cout << ans << '\n';
	}
	Blue_Archive;
}