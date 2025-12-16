#include <stdio.h>
#include <algorithm>
int n, q, a[50005], ql[1030], qr[1030];
long long pre[50005];
union subtask
{
	class subtask1 // 1 ~ 4
	{
	public:
		bool check(void)
		{
			return n <= 10000 && q <= 128;
		}
		int all[10005][10005], block[10005][105], que[10005][2];
		void main(void)
		{
			for (int i = 1; i <= n; ++i)
			{
				for (int j = 0; j <= 100; ++j)
					block[i][j] = 0x80000000;
			}
			for (int i = 1; i <= n; ++i)
			{
				int l = 1, r = 0;
				for (int j = 1; j <= n; ++j)
				{
					if (l <= r && que[l][0] < j)
						++l;
					if (j + i - 1 <= n)
					{
						int sum = pre[j + i - 1] - pre[j - 1];
						while (l <= r && que[r][1] <= sum)
							--r;
						++r;
						que[r][0] = j + i - 1;
						que[r][1] = sum;
					}
					all[j][i] = que[l][1];
					block[j][(i - 1) / 100] = std::max(block[j][(i - 1) / 100], all[j][i]);
				}
			}
			for (int i = 1; i <= q; ++i)
			{
				unsigned long long ans = 0;
				for (int j = 1; j <= n; ++j)
				{
					int mx = 0x80000000;
					int bl = (ql[i] - 1) / 100, br = (qr[i] - 1) / 100;
					if (bl == br)
						for (int k = ql[i]; k <= qr[i]; ++k)
							mx = std::max(mx, all[j][k]);
					else
					{
						for (int k = ql[i]; k <= (bl + 1) * 100; ++k)
							mx = std::max(mx, all[j][k]);
						for (int k = br * 100 + 1; k <= qr[i]; ++k)
							mx = std::max(mx, all[j][k]);
						for (int k = bl + 1; k < br; ++k)
							mx = std::max(mx, block[j][k]);
					}
					ans ^= j * (unsigned long long)(mx);
				}
				printf("%llu\n", ans);
			}
		}
	} sb1;
	class subtask2 // 6 ~ 7
	{
	public:
		bool check(void)
		{
			bool flag = true;
			for (int i = 1; i <= q; ++i)
				flag &= ql[i] == qr[i];
			return flag;
		}
		int que1[50005];
		long long que2[50005];
		void main(void)
		{
			for (int i = 1; i <= q; ++i)
			{
				int len = ql[i];
				unsigned long long ans = 0;
				int l = 1, r = 0;
				for (int j = 1; j <= n; ++j)
				{
					if (l <= r && que1[l] < j)
						++l;
					if (j + len - 1 <= n)
					{
						long long sum = pre[j + len - 1] - pre[j - 1];
						while (l <= r && que2[r] <= sum)
							--r;
						++r;
						que1[r] = j + len - 1;
						que2[r] = sum;
					}
					ans ^= j * (unsigned long long)(que2[l]);
				}
				printf("%llu\n", ans);
			}
		}
	} sb2;
	class subtask3 // 8 ~ 10
	{
	public:
		bool check(void)
		{
			bool flag = true;
			for (int i = 1; i <= q; ++i)
				flag &= qr[i] <= 32;
			return flag;
		}
		long long all[50005][33][33];
		int que1[50005];
		long long que2[50005];
		void main(void)
		{
			for (int i = 1; i <= 32; ++i)
			{
				int l = 1, r = 0;
				for (int j = 1; j <= n; ++j)
				{
					if (l <= r && que1[l] < j)
						++l;
					if (j + i - 1 <= n)
					{
						long long sum = pre[j + i - 1] - pre[j - 1];
						while (l <= r && que2[r] <= sum)
							--r;
						++r;
						que1[r] = j + i - 1;
						que2[r] = sum;
					}
					all[j][i][i] = que2[l];
					for (int k = 1; k < i; ++k)
						all[j][k][i] = std::max(all[j][k][i - 1], que2[l]);
				}
			}
			for (int i = 1; i <= q; ++i)
			{
				unsigned long long ans = 0;
				for (int j = 1; j <= n; ++j)
					ans ^= j * (unsigned long long)(all[j][ql[i]][qr[i]]);
				printf("%llu\n", ans);
			}
		}
	} sb3;
	class subtask4 // 11 ~ 12
	{
	public:
	} sb4;
} sb;
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1; i <= n; ++i)
		scanf("%d", a + i);
	for (int i = 1; i <= n; ++i)
		pre[i] = pre[i - 1] + a[i];
	scanf("%d", &q);
	for (int i = 1; i <= q; ++i)
		scanf("%d%d", ql + i, qr + i);
	if (sb.sb1.check())
		sb.sb1.main();
	else if (sb.sb2.check())
		sb.sb2.main();
	else if (sb.sb3.check())
		sb.sb3.main();
	return 0;
}