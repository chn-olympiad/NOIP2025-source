#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define bug(x) std::cerr << #x << " = " << x << std::endl;

const int N = 1e5 + 5;

struct node
{
	int x, y, id;
	LL sum;
} a[N];
int n, tmp;
LL m, tmk, cnt1, kmt, cnt2;
priority_queue<pair<int, int>, vector<pair<int, int> >, greater<pair<int, int> > > q, mq;
bool vis[N], flag = false;

bool cmp1(node i, node j)
{
	return i.sum < j.sum;
}

bool cmp2(node i, node j)
{
	return i.x < j.x;
}

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	scanf("%d%lld", &n, &m);
	for(int i = 1; i <= n; i++)
	{
		scanf("%d%d", &a[i].x, &a[i].y);
		a[i].sum = a[i].x + a[i].y;
		a[i].id = i;
	}
		
	sort(a + 1, a + n + 1, cmp1);
	LL lm = a[1].sum;
	LL km = (lm >> 1);
	int idx = a[1].id;
	km = km + ((lm & 1) == 0 ? 0 : 1);
	LL num = 0;
	if(a[1].y < a[1].x) flag = true;
	
	sort(a + 1, a + n + 1, cmp2);
	
	for(int i = 1; i <= n; i++)
	{
		if(a[i].id == idx)
		{
			tmp = i;
			continue;
		}
		if(flag)
		{
			if(a[i].x <= km)
			{
				num++;
				m -= a[i].x;
				vis[a[i].id] = true;
				q.push(make_pair(a[i].y, a[i].id));
			}
		} 
		else
		{
			if(a[i].x < km) 
			{
				num++;
				m -= a[i].x;
				vis[a[i].id] = true;
				q.push(make_pair(a[i].y, a[i].id));
			}
		}
	}
	
	LL ans = (m / lm);
	m -= lm * ans;
	ans <<= 1;
	ans += num;
	
	for(int i = 1; i <= n; i++)
	{
		while(!q.empty() && q.top().first < a[i].x)
		{
			if(m >= q.top().first)
			{
				ans++;
				m -= q.top().first;
				vis[q.top().second] = false;
				if(m >= a[q.top().second].x)
				{
					ans++;
					m -= a[q.top().second].x;
				}
				q.pop();	
			}
			else break;
		}
		if(!vis[a[i].id] && m >= a[i].x)
		{ 
			m -= a[i].x;
			ans++;
			vis[a[i].id] = true;
		}
	}
	
	printf("%lld\n", ans);
	
	return 0;		
}
