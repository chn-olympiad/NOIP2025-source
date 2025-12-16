#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 100005;

int n, m, minz = 1e18, ans0, ans;

struct can
{
	int x, y, z;
}a[N];

bool cmp(can xx, can yy)
{
	return xx.x < yy.x;
}

/*
To CCF_NOI: 
可就算是那 鲸鱼也会溺死在海底
我用尽我所有的力气 勇敢去爱你 
如果我们之间的关系 还是 忽远忽近
请用你那双手 让我窒息ToT 
I LOVE CCF_NOI FOR EVER!!!
*/

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0); 
	
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
	{
		cin >> a[i].x >> a[i].y;
		a[i].z = a[i].x + a[i].y;
		minz = min(minz, a[i].z);
	}
	for(int i = 1; i <= n; i++)
	{
		a[i].y = minz - a[i].x;
		a[i].z = minz;
	}
	sort(a + 1, a + n + 1, cmp);
	ans0 = 2 * (m / minz);
	for(int i = 1; i <= n; i++)
	{
		ans = 0;
		if(m >= a[i].x)
		{
			m -= a[i].x;
			ans = i;
			ans += 2 * (m / minz);
		}
		else break;
		ans0 = max(ans0, ans);
	}
	
	cout << ans0;
	
	return 0;
}
