#include<bits/stdc++.h>
using namespace std;

const int MAXN = 1e05 * 5 + 7;

int n, cnt, tot;

#define int long long

int m;

struct P {
	int x, typ, id;
} ax[MAXN];

int b[MAXN];

struct Node {
	int x, id, y;
	int sum;
	int nw;
} a[MAXN]; 

bool cmp(Node a, Node b)
{
	return a.sum == b.sum ? a.x < b.x : a.sum < b.sum;
}

bool cmp1(P a, P b)
{
	return a.x == b.x ? a.typ < b.typ : a.x < b.x;
}

bool cmp2(Node a, Node b)
{
	return a.id < b.id;
}

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	scanf("%d%lld", &n, &m);
	
	for(int i = 1; i <= n; i++) 
		scanf("%lld%lld", &a[i].x, &a[i].y), a[i].id = i, a[i].sum = a[i].x + a[i].y;
	
	sort(a + 1, a + n + 1, cmp);

	int p = 1;

	for(int i = 2; i <= n; i++)
	{
		if(a[i].sum != a[i - 1].sum)
		{
			p = i - 1;
			break;
		}
	}
	
	for(int i = 1; i <= n; i++)
	{
		if(i == p)
			continue;
		ax[++cnt] = {a[i].x, 0, a[i].id};
	}
	
	ax[++cnt] = {a[p].sum, 1, a[p].id};
	
	int l = a[p].sum, o = a[p].x;
	
	sort(ax + 1, ax + cnt + 1, cmp1), sort(a + 1, a + n + 1, cmp2);
	
	int ans = 0;
	
	bool flg = false;
	
	int lst = 0;
	
	for(int i = 1; i <= cnt; i++)
	{
		if(ax[i].x > m)
			break;
		if(ax[i].x <= (l >> 1))
		{
			++ans;
			m -= ax[i].x;
			b[++tot] = i;
			a[ax[i].id].nw = 1;
		}
		else
			break;
	}
	
	ans = ans + (m / l) * 2;
	
	m %= l;
	
	for(int i = tot; i >= 1; i--)
	{
		int j = b[i];
		if(m + ax[j].x < l)
			break;
		else
		{
			m += ax[j].x;
			a[ax[j].id].nw = 0;
			--ans;
			m -= l;
			ans += 2;
		}
	}
	
	ans = ans + (m / l) * 2;
	
	m %= l;
	
	if(m > 0)
	{
		priority_queue <int, vector <int>, greater <int> > q;
		for(int i = 1; i <= n; i++) 
		{
			if(a[i].nw)
				q.push(a[i].y);
			else
				q.push(a[i].x);
		}
		while(1)
		{
			if(q.empty())
				break;
			int u = q.top();
			q.pop();
			if(u > m)
				break;
			m -= u;
			++ans;
		}
	}
	
	printf("%lld", ans);
	
	return 0;
}
