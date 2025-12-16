#include <bits/stdc++.h>
#define int long long
using namespace std;

int n, m;
int c,t;
const int mod =  998244353;

struct candy
{
	int old;
	int newp;
};
candy clist[10000];
candy tmpclist[10000];
int ans;
int dp[50000];

bool cmp(candy A, candy B)
{
	int ax = A.old * B.newp;
	int bx = B.old * A.newp;
	if (ax == bx) return A.old > B.old;
	return ax > bx;
}

int check()
{
	int tmpm = m;
	for (int i = 1; i <= n; i++)
	{
		tmpclist[i] = clist[i];
	}
	sort(tmpclist + 1, tmpclist + n + 1, cmp);
//	for (int i = 1; i <= n ;i++)
//	{
//		cout << tmpclist[i].old << " " << tmpclist[i].newp << endl;
//	}
	//cout << "ED" << endl;
	//return 0;
	int get1 = 0;
	for (int i = 1; i <= n; i++)
	{
		if (tmpm >= tmpclist[i].newp)
		{
			get1 += tmpclist[i].old;
			tmpm -= tmpclist[i].newp;
		}
	}
	//cout << "G1"  << get1 << endl;
	for (int i = 0; i <= m; i++)
	{
		dp[i] = 0;
	}
	int get2 = 0;
	//dp[tmpclist[1].newp] = 1;
	for (int i = 1; i <= n; i++)
	{
		for (int j = m; j >= 0; j--)
		{
			if (j - tmpclist[i].newp >= 0)
			{
				dp[j] = max(dp[j], dp[j - tmpclist[i].newp] + 
				tmpclist[i].old);
			}
		}
	}
	get2 = dp[m];
	
	if (get1 == get2) return 1;
	return 0;
}

int dfs(int k)
{
	if (k == n + 1)
	{
		ans += check();
		return 0;
	}
	clist[k].newp = 1;
	dfs(k + 1);
	clist[k].newp = 2;
	dfs(k + 1);
	clist[k].newp = 0;
	return 0;
}

int sub18()
{
	int ans18 = 1;
	for (int i = 1; i <= n; i++)
	{
		ans18 *= 2;
		ans18 %= mod;
	}
	cout << ans18 << endl;
	return 0;
}

int sss()
{
	sort(clist + 1, clist + n + 1, cmp);
	
		int ans2 = 1;
		for (int i = 1; i <= n - 1; i++)
		{
			ans2 *= 2;
			ans2 %= mod;
		}
		int ans3 = 1;
		for (int i = 2; i <= n; i++)
		{
			if (clist[i].newp * 2 <= clist[1].newp )
			ans2 *= 2;
			ans2 %= mod;
		}
		
		cout << (ans2+ans3) % mod << endl;
		return 0;
}

int once()
{
	ans = 0;
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
	{
		cin >> clist[i].old;
	}
	if (c == 18)
	{
		sub18();
		return 0;
	}
	if (c == 7 || c == 8 || c == 9 || c == 14 || c == 15)
	{
		sss();
		return 0;
	}
	dfs(1);
	cout << ans << endl;
	return 0;
}


signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >>c  >> t;
	while (t--)
	{
		once();
	}
	return 0;
}
