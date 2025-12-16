#include<cstdio>
#include<algorithm>
using namespace std;

int n, qq, a[3005], s[3005][3005], mx[3005][3005], q[3005], l, r, ss;

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for(int i = 1; i <= n; i++)
		scanf("%d", &a[i]);
	for(int i = 1; i <= n; i++)
		for(int j = i; j <= n; j++)
			s[i][j] = s[i][j - 1] + a[j];
	for(int i = 1; i <= n; i++)
	{
		l = 1;
		r = 0;
		for(int j = 1; j < i; j++)
		{
			while(l <= r && s[q[r] - i + 1][q[r]] < s[j - i + 1][j]) r--;
			q[++r] = j;
		}
		for(int j = 1; j <= n; j++)
		{
			while(l <= r && q[l] <= j - i) l++;
			if(j + i - 1 <= n)
			{
				while(l <= r && s[q[r] - i + 1][q[r]] < s[j][j + i - 1]) r--;
				q[++r] = j + i - 1;
			}
			mx[i][j] = q[l];
		}
	}
	scanf("%d", &qq);
	while(qq--)
	{
		scanf("%d%d", &l, &r);
		ss = 0;
		for(int i = 1; i <= n; i++)
		{
			int ans = -2e9;
			for(int j = l; j <= r; j++)
				ans = max(ans, mx[i][j]);
			ss ^= (unsigned long long)ans * i;
		}
		printf("%llu\n", ss);
	}
	return 0;
}
