#include <bits/stdc++.h>
using namespace std;

struct No
{
	int x,y;
}a[100005];

bool cmp(No x,No y)
{
	return (x.x + x.y) < (y.x + y.y);
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin >> n >> m;
	for(int i = 1;i <= n;i++) cin >> a[i].x >> a[i].y;
	sort(a + 1,a + n + 1,cmp);
	long long k = m / (a[1].x + a[1].y);
	bool f = 0;
	long long ans = k * 2;
	m -= k * (a[1].x + a[1].y);
	if(m >= a[1].x)
	{
		f = 1;
		m -= a[1].x;
	} 
	ans += f;
	priority_queue<int,vector<int>,greater<int> > q;
	for(int i = 2;i <= n;i++) q.push(a[i].x);
	while(!q.empty())
	{
		int x = q.top();
		q.pop();
		if(!k && !f && m < x) break;
		if(m >= x)
		{
			ans++;
			m -= x;
		}
		else if(f && x < a[1].x)
		{
			m += a[1].x - x;
			f = 0;
		}
		else if(!f && x < a[1].y)
		{
			m += a[1].y - x;
			f = 1;
			k--;
		}
		else
		{
			if(q.empty()) break;
			int y = q.top();
			q.pop();
			if(x + y <= a[1].x + a[1].y)
			{
				m += a[1].x + a[1].y - x - y;
				k--;
			}
		}
	}
	cout << ans;
	return 0;
} 
