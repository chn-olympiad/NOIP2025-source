#include <bits/stdc++.h>
using namespace std;
int c, t;
int n, m;
int a[5005];
struct node
{
	int p;
	int w;
};
bool cmp(node x, node y)
{
	return x.p * (2 - x.w) > y.p * (2 - y.w);
}
node cand[5005];
int f[405][805];
void do1()
{
	int ans = 0;
	for(int i = 0;i < (1 << n);i++)
	{
		memset(f, 0, sizeof(f));
		int temp = i;
		for(int j = 0;j < n;j++)
		{
			cand[j].p = a[j];
			cand[j].w = 2 - (temp & 1);
			temp >>= 1;
		}
		sort(cand, cand + n, cmp);
		int m2 = m, l = 0;
		int temp1 = 0;
		while(m2 > 0 && l < n)
		{
			if(m2 > cand[l].w)
			{
				temp1 += cand[l].p;
				m2 -= cand[l].w;
			}
			l++;
		}
		int cnt = 0;
		f[0][0] = 0;
		f[0][cand[0].w] = cand[0].p;
		for(int j = 1;j < n;j++)
		{
			cnt += cand[j].w;
			for(int k = 0;k <= min(cnt, m);k++)
			{
				f[j][k] = f[j - 1][k];
				if(k > cand[j].w) f[j][k] = max(f[j][k], f[j - 1][k - cand[j].w] + cand[j].p);
			}
		}
//		cout << n << " " << m << endl;
//		for(int j = 0;j < n;j++)
//		{
//			for(int k = 0;k <= m;k++)
//			{
//				cout << f[j][k] << " ";
//			}
//			cout << endl;
//		}
		if(temp1 == max(f[n - 1][m], f[n - 1][m - 1])) ans++;
	}
	cout << ans << endl;
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> m;
		for(int i = 0;i < n;i++)
		{
			cin >> a[i];
		}
		if(n <= 30) do1();
		else continue;
	}
	return 0;
}
