#include <bits/stdc++.h>
#define int long long
#define rep1(i,a,b) for (int i = a;i <= b;i++)
using namespace std;
const int N = 1e5 + 10;
int n,m,ans,cnt,mn;
struct xxx
{
	int id;
	int x;
	int y;
} a[N];
int p[N],sum[N];
int query(int i)
{
	int tans = i * 2;
	int tm = m - (a[mn].x + a[mn].y) * i;
	/*rep1(i,1,n)
	{
		if (tm < p[i])
			break;
		tm -= p[i];
		tans++;
	}*/
	//二分出最大的qaq满足sum[qaq]<=tm
	int l = 1;
	int r = n;
	int qaq = 0;
	while (l <= r)
	{
		int mid = (l + r) >> 1;
		if (sum[mid] <= tm)
		{
			qaq = mid;
			l = mid + 1;
		}
		else
			r = mid - 1;
	}
	return tans + qaq;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n >> m;
	rep1(i,1,n)
	{
		cin >> a[i].x >> a[i].y;
		a[i].id = i;
	}
	//设买了x个i种糖果，则每次的花费可视为(a[i][0]+a[i][1])/2
	//但最后一次如果是奇数的话就不一样
	//取所有数中(a[i][0]+a[i][1])/2最小的多买
	//其他的最多买一样
	mn = 1;
	rep1(i,2,n)
		if ((a[i].x + a[i].y < a[mn].x + a[mn].y) || (a[i].x + a[i].y == a[mn].x + a[mn].y && a[i].x < a[mn].x))
			mn = i;
	rep1(i,1,n)
		p[i] = a[i].x;
	sort(p + 1,p + n + 1);
	rep1(i,1,n)
		sum[i] = sum[i - 1] + p[i];
	//除了最小的这个数以外，其他的数最多买一件 
	//否则，如果其他的数买两件，将它们替换成x+y最小的那个一定不劣 
	//但一定只取x < a[mn].x的吗？不一定 
	//把所有2*x<a[mn].x+a[mn].y的都选上？也不一定 
	//相当于：对所有糖果最多买一颗，花费为x，然后将剩下的钱全部用于买那个最小的x+y 
	//对于#1~13: 枚举最后买多少个x+y，用剩余的钱贪心
	/*
	rep1(i,0,m / (a[mn].x + a[mn].y))
		ans = max(ans,query(i));
	cout << ans;
	*/
	//tans关于i的函数是单峰的
	//三分 
	int l = 0;
	int r = m / (a[mn].x + a[mn].y);
	while (r - l >= 3)
	{
		int x = l + (r - l) / 3;
		int y = l + ((r - l) / 3) * 2;
		int qx = query(x);
		int qy = query(y);
		if (qx <= qy)
			l = x;
		else
			r = y;
	}
	rep1(i,l,r)
		ans = max(ans,query(i));
	cout << ans;
}
//10:10 solved!
