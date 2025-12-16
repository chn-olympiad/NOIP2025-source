#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
const int N = 50010;
const ll inf = 0x3f3f3f3f3f3f3f3f;
int n, q, a[N];
ll s[N];
ll ans[N];
ll w[N];
int sl[N];
int qu[N], bg, en;
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for(int i = 1; i <= n; i++)scanf("%d", a + i), s[i] = s[i - 1] + a[i];
	scanf("%d", &q);
	while(q--)
	{
		int l, r;
		scanf("%d%d", &l, &r);
		for(int i = 1; i <= n; i++)ans[i] = -inf;
		for(int x = l; x <= r; x++)
		{
			bg = 1;
			en = 0;
			for(int i = 1; i <= n; i++)
			{
				if(i + x - 1 <= n)
				{
					while(bg <= en && s[qu[en]] - s[qu[en] - x] <= s[i + x - 1] - s[i - 1])en--;
					qu[++en] = i + x - 1;
				}
				while(bg <= en && qu[bg] < i)bg++;
				ans[i] = max(ans[i], s[qu[bg]] - s[qu[bg] - x]);
			}
		}
		ull res = 0;
		for(int i = 1; i <= n; i++)
			res ^= (ull)(i * ans[i]);
		printf("%llu\n", res);
	}
	return 0;
}
