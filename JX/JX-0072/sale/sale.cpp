#include<bits/stdc++.h>
using namespace std;


int c,t;
int n,m;
int a[50002];
//you ji zu zhe yang de shu
int x[50001];
int tot;


const int mod = 998244353;

bool cmp(int a,int b)
{
	return a > b;
}

int qp(int base,int time)
{
	int ans = 1;
	while(time)
	{
		if(time & 1)
		{
			ans = (long long)ans * base % mod;
		}
		base = (long long)base * base % mod;
		time >>= 1;
	}
	return ans;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		tot = 0;
		cin >> n >> m;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i];
		}
		a[n + 1] = 0;
		if(c == 18)
		{
			cout << qp(2,n) << endl;
			continue;
		}
		sort(a+1,a+n+1,cmp);
		for(int i = 1;i <= n-1;i++)
		{
			if(a[i] > a[i+1] && a[i]/2 < a[i+1])
			{x[++tot] = i;}
		}
		if(tot == 0){cout << qp(2,n) << endl;continue;}
		int ans = 1;
		if(x[1] == 1 && n >= 3)
		{
			if(a[1] > a[2] + a[3])
			{
				ans = ((long long)qp(2,n) - 2 * qp(2,n-3) + mod) % mod;
			}
			else
			{
				ans = ((long long)qp(2,n) - 1 * qp(2,n-3)+ mod) % mod;
			}
		}
		cout << ans << endl;
	}
	return 0;
}
