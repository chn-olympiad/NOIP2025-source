#include <bits/stdc++.h>
#define int long long
#define rep1(i,a,b) for (int i = a;i <= b;i++)
using namespace std;
const int N = 1e4 + 10;
const int M = 5010;
const int mod = 998244353;
int cid;
int n,m;
int a[M],w[M],f[N],p[N];
//a[x]/w[x] > a[y]/w[y]
bool cmp(int x,int y)
{
	if (a[x] * w[y] != a[y] * w[x])
		return a[x] * w[y] > a[y] * w[x];
	return a[x] > a[y];
}
void a12345()
{
	int ans = 0;
	rep1(s,0,(1 << n) - 1)
	{
		rep1(j,1,n)
			if ((s >> (j - 1)) & 1)
				w[j] = 2;
			else
				w[j] = 1;
		//rep1(j,1,n)
		//	cout << "w[" << j << "]=" << w[j] << '\n';
		//最优能多少
		rep1(i,0,m)
			f[i] = 0;
		rep1(i,1,n)
			for (int j = m;j >= w[i];j--)
				f[j] = max(f[j],f[j - w[i]] + a[i]);
		//即f[m]
		//cout << "realans=" << f[m] << '\n';
		//计算按照他的策略，答案是多少
		rep1(i,1,n)
			p[i] = i;
		sort(p + 1,p + n + 1,cmp);
		int tans = 0;
		int nowm = m;
		rep1(i,1,n)
			if (nowm >= w[p[i]])
			{
				nowm -= w[p[i]];
				tans += a[p[i]];
			}
		//cout << "hisans=" << tans << "\n\n";
		if (tans == f[m])
			ans++;
	}
	cout << ans << '\n';
}
bool asame()
{
	rep1(i,1,n - 1)
		if (a[i] != a[i + 1])
			return false;
	return true;
}
void solve()
{
	cin >> n >> m;
	rep1(i,1,n)
		cin >> a[i];
	if (n <= 10)
	{
		a12345();
		return;
	}
	//m=2:最优策略为max(w[i]=1的数中最大和次大，w[i]=2的数中最大)
	//错误策略：
	//m=2n-1:则只有全2情况才可能有差异
	//此时最优策略：按照a[i]从大往小选
	//实际策略：也等价于按照a[i]从大往小选
	//所有a[i]均相等：实际策略就是最优
	if (m == 2 * n - 1 || m == 2 * n - 2 || asame())
	{
		int ans = 1;
		rep1(i,1,n)
			ans = ans * 2 % mod;
		if (m == 2 * n - 2)
		{
			int mx = 0;
			int mn = 1e18;
			rep1(i,1,n)
			{
				mx = max(mx,a[i]);
				mn = min(mn,a[i]);
			}
			if (mx > 4 * mn)
				ans--;
		}
		cout << ans << '\n';
		return;
	}
	//m=2n-2:全2情况 或者 1个1其他全2
	//对于前者，实际策略依然最优
	//后者：
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int t;
	cin >> cid >> t;
	while (t--)
		solve();
}

