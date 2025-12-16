#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n, m, a[8005], ans, st[8005];
vector<int> e[8005];
void srht(int x)
{
	st[x] = (1 << a[x]);
	for(int i : e[x])
	{
		srht(i);
		st[x] |= st[i];
	}
}
int cal()
{
	srht(1);
	int ret = 0;
	for(int i=1;i<=n;i++)
	{
		ret += __lg((~st[i]) & (-~st[i]));
	}
	return ret;
}
void srh(int x)
{
	if(x > n)
	{
		ans = max(ans, cal());
		return;
	}
	for(int i=0;i<n;i++)
	{
		a[x] = i;
		srh(x + 1);
	}
}
void solve()
{
	cin >> n >> m;
	for(int i=1;i<=n;i++)
	{
		e[i] = vector<int>();
	}
	for(int i=2;i<=n;i++)
	{
		int x;
		cin >> x;
		e[x].push_back(i);
	}
	ans = 0;
	srh(1);
	cout << ans << endl;
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int tt;
	cin >> tt;
	while(tt--)
	{
		solve();
	}
	return 0;
}
