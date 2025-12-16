#include<bits/stdc++.h>
#define MX 1000000
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
int n,m,mn = INF,f,k,ans,nf,cnt,mt = INF,last;
bool vis = false;
struct node
{
	int x;//第一种价格
	int y;//第二种价格
	int id;//编号 
	bool operator < (const node &tmp) const//按第一种价格排序 
	{
		return x < tmp.x;
	}
}a[MX + 10];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("cnady.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for (int i = 1;i <= n;i++)
	{
		cin >> a[i].x >> a[i].y;
		a[i].id = i;
		if (mn > a[i].x + a[i].y)
		{
			mn = a[i].x + a[i].y;//记录最小单种糖果的价值
			f = a[i].id;//记录编号 
		}
	}
	k = mn / 2;//用贪心计算出最小第一种价格 
	sort(a + 1,a + n + 1);
	for (int i = 1;i <= n;i++)
	{
		if (a[i].x <= k && m >= a[i].x)
		{
			m -= a[i].x;
			ans++;//先记录非捆绑购买的糖果 
			if (a[i].id == f)
			{
				vis = true;//记录捆绑购买的糖果第一种是否被买 
				nf = i;//记录现在的编号 
			}
			else
			{
				last = a[i].x;
				mt = min(mt,a[i].y);
			}
		}
		else if (a[i].id == f)
		{
			nf = i;
		}
		else
		{
			mt = min(mt,a[i].x);
		}
	}
	if (vis && m >= a[nf].y)//特判单种糖果的第二种价格 
	{
		m -= a[nf].y;
		ans++;
	}
	ans += ((int)(m / mn) * 2);//全部购买这一种糖果，注意乘上2 
	m %= mn;//计算剩余m
	mt = min(mt,a[nf].x);//计算最小剩余价格 
	if (m + last >= mn || m >= mt)
	{
		ans++;
	}
	cout << ans << '\n';
	return 0;
}
/*终于找到问题了，对于一颗糖果来说，我们可以不选第一颗，尽管它看起来是更优的，但是我们如果不选它的话，或许mn就可以凑成整对然后比原先多一颗*/ 
