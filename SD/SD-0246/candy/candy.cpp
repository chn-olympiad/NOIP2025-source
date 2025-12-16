#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MX = 1e5 + 10;
int n;
struct node
{
	ll x,y,sum;
	int id;
	bool operator < (const node &c) const
	{
		//if(sum == c.sum) return x > c.x;
		return sum < c.sum;
	}
}a[MX];
struct nodee
{
	ll x;
	int id;
	bool operator < (const nodee &d) const
	{
		return x < d.x;
	}
}b[MX],bb[MX];
bool vis[MX];
ll m;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin >> n >> m;
	bool flag = 1;
	for(int i = 1;i <= n;i++)
	{
		cin >> a[i].x >> a[i].y;
		b[i].x = a[i].x,b[i].id = i;
		bb[i].x = a[i].y,bb[i].id = i;
		a[i].sum = a[i].x + a[i].y;
		a[i].id = i;
		if(a[i].x != a[i].y) flag = 0;
	}
	if(flag == 1)
	{
		sort(a + 1,a + n + 1);
		ll ans = 0;
		ans = 1ll * m / a[1].x;
		cout << ans << '\n';
		return 0;
	}
	sort(a + 1,a + n + 1);
	sort(b + 1,b + n + 1);
	sort(bb + 1,bb + n + 1);
	ll res = 0,cnt = 0;
	bool flagg = 0;
	for(int i = 1;i <= n;i++)
	{
		if(i < n && (b[i + 1].x + b[i].x <= a[1].sum))
		{
			if(res + b[i].x <= m)
			{
				res += b[i].x,cnt++;
				vis[b[i].id] = 1;
			}
			else
			{
				break;
			}
			if(b[i].id == a[1].id) flagg = 1;
			if(res + b[i + 1].x <= m)
			{
				res += b[i + 1].x,cnt++;
				vis[b[i + 1].id] = 1;
			}
			else
			{
				break;
			}
			if(b[i + 1].id == a[1].id) flagg = 1;
			i++;
		}
		else if(i > 1 && b[i - 1].x + b[i].x <= a[1].sum)
		{
			if(res + b[i].x <= m)
			{
				res += b[i].x,cnt++;
				vis[b[i].id] = 1;
			}
			else
			{
				break;
			}
			if(b[i].id == a[1].id) flagg = 1;
		}
	}
	if(flagg)
	{
		if(res + a[1].y <= m) res += a[1].y,cnt++;
		else
		{
			for(int i = 1;i <= n;i++)
			{
				if(vis[bb[i].id] && bb[i].x <= a[1].x)
				{
					if(m - bb[i].x < 0) break;
					else m -= bb[i].x,cnt++;
				}
			}
			cout << cnt << '\n';
			return 0;
		}
	}
	m -= res;
	cnt += (m / a[1].sum) * 2;
	m -= m / a[1].sum * a[1].sum;
	for(int i = 1;i <= n;i++)
	{
		if(vis[bb[i].id] && bb[i].x <= a[1].x)
		{
			if(m - bb[i].x < 0) break;
			else m -= bb[i].x,cnt++;
		}
	}
	cnt += m / a[1].x;
	cout << cnt << '\n';
	return 0;
}
