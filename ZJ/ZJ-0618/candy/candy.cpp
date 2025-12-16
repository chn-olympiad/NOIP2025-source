#include <bits/stdc++.h>
using namespace std;
struct candy
{
	long long x,y,nod;
}c[100005];
int n,m;
long long ans,sum = 2e18 + 5,node,p,cnt,now;
bool cmp(candy a,candy b)
{
	return a.x < b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n >> m;
	for (int i = 1;i <= n;i++)
	{
		cin >> c[i].x >> c[i].y;
		if (c[i].x + c[i].y < sum)
		{
			sum = c[i].x + c[i].y;
			node = i;
		}
		c[i].nod = i;
	}
	sort (c + 1,c + n + 1,cmp);
	//cout << sum << endl;
	ans = m / sum * 2;
	now = ans;
	p = ans;
	int tot = 0;
	while (p >= ans)
	{
		p = ans;
		int i = 1;
		cnt = m % sum + tot * sum;
		p -= tot * 2;
		while (cnt >= c[i].x && i <= n)
		{
			if (i == node)
			{
				i++;
				continue;
			}
			cnt -= c[i].x;
			i++;
			p++;
		}
		tot++;
		now = max(now,p);
	}
	cout << now;
	return 0;
}