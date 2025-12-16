#include<bits/stdc++.h>
using namespace std;
int n, m;
int a[300];
int dp[300][600];
int w[1025][11];

void sec(int num)
{
	int num_ = num;
	while(num_ >= 1)
	{
		int i = 1;
		int t1 = num_ / 2;
		if(t1 * 2 != num_)
			w[num][i] = 1;
		else
			w[num][i] = 2;
		num_ /= 2;
	}
}
int main()
{
	memset(a, 0, sizeof(a));
	memset(w, -1, sizeof(w));
	memset(dp, 0, sizeof(dp));
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t --)
	{
		cin >> n >> m;
		for(int i = 1; i <= n; i ++)
			cin >> a[i];
		int k = 1;
		for(int i = 1; i <= n; i ++)
			k = (k * 2) % 998244353;
		cout << k - 1 << endl;
	}
}
