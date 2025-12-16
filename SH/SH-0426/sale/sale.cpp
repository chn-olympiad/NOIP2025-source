#include<bits/stdc++.h>
using namespace std;

const int mod = 998244353;

int a[5001];
int pw[5001];
int c[5001][5001];

bool cmp(int x,int y){return x > y;}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i = 0;i <= 5000;i++)c[i][0] = 1;
	for(int i = 1;i <= 5000;i++)
		for(int j = 1;j <= i;j++)
			c[i][j] = (c[i - 1][j] + c[i - 1][j - 1]) % mod;
	pw[0] = 1;
	for(int i = 1;i <= 5000;i++)pw[i] = pw[i - 1] * 2 % mod;
	int t;
	cin >> t >> t;
	while(t--)
	{
		int n,m;
		cin >> n >> m;
		for(int i = 1;i <= n;i++)cin >> a[i];
		sort(a + 1,a + n + 1,cmp);
		long long ans = 0;
		for(int i = 1;i <= n;i++)
			for(int j = i + 1,r = n + 1,l = 0;a[j] * 2 > a[i];j++)
			{
				if(a[j] == a[i])continue;
				while(a[r - 1] + a[j] < a[i])r--;
				while(a[l + 1] >= a[j] * 2)l++;
				if(m - 2 - l >= 0)
					ans = (ans + c[j - 2][m - 2 - l] * pw[n - r + 1]) % mod;
			}
		cout << (pw[n] - ans + mod) % mod << "\n"; 
	}
	return 0;
}
