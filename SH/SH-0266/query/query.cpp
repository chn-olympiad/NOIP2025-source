#include <bits/stdc++.h>
using namespace std;
int n;
int a[50005];
int q;
int s[50005];
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1;i <= n;i++)
	{
		scanf("%d", &a[i]);
		s[i] = s[i - 1] + a[i];
	}
	cin >> q;
	while(q--)
	{
		int lb, rb;
		cin >> lb >> rb;
		long long ans = 0;
		unsigned long long ans2;
		for(int i = 1;i <= n;i++)
		{
			int l = max(1, i - rb + 1);
			int temp = -1e9;
			while(l <= i)
			{
				int r = min(n, l + rb - 1);
				while(r - l + 1 >= lb && r >= i)
				{
					temp = max(temp, s[r] - s[l - 1]);
					r--;
				}
				l++;
			}
//			cout << temp << endl;
			ans ^= (temp * i);
			ans2 = (ans > 0 ? ans : ans + (1 << 64));
		}
		cout << ans2 << endl;
	}
	return 0;
}
