#include <bits/stdc++.h>
using namespace std;

#define spc putchar(32)
#define endl putchar(10)

#define int long long

const int N = 1e5 + 5;

struct candy
{
	int x, y, z;
}
a[N];

int f[10005], g[10005];

struct node
{
	int lst, id, cnt;
	friend bool operator < (const node &x, const node &y)
	{
		return x.lst < y.lst;
	}
};

int n, m, ans, id;
priority_queue<node> t, Q;

int rd()
{
	int s = 0; char c = getchar();
	while(!isdigit(c)) c = getchar();
	do s = (s << 1) + (s << 3) + (c ^ 48), c = getchar(); while(isdigit(c));
	return s;
}

void wr(int x)
{
	if(x > 9) wr(x / 10);
	putchar(x % 10 | 48);
}

bool cmp(const candy &x, const candy &y)
{
	return x.x < y.x;
}

void sol()
{
	for(int i = 1; i <= n; ++i)
	{
		int w = 0;
		for(int j = 1;; ++j)
		{
			if(j & 1) w += a[i].x;
			else
			{
				w += a[i].y;
				if(i != id) break;
			}
			if(w > m) break;
			for(int k = m; k >= w; --k) f[k] = max(f[k], g[k - w] + j);
		}
		for(int j = 0; j <= m; ++j) g[j] = max(f[j], g[j]), f[j] = 0;
	}
	wr(g[m]);
}

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = rd(), m = rd();
	for(int i = 1; i <= n; ++i)
	{
		a[i].x = rd(), a[i].y = rd();
		a[i].z = a[i].x + a[i].y;
	}
	sort(a+1, a+n+1, cmp);
	for(int i = 1; i <= n; ++i)
	{
		if(!id || (a[id].z > a[i].z) || (a[id].z == a[i].z && a[id].x > a[i].x)) id = i;
	}
	if(n <= 1000 && m <= 10000) return sol(), 0;
	int buy = m / a[id].z;
	if(buy)
	{
		ans += buy << 1;
		m -= buy * a[id].z;
		Q.push((node){a[id].y, id, buy << 1});
	}
	for(int i = 1; i <= n; ++i)
	{
		++ans;
		m -= a[i].x;
		Q.push((node){a[i].x, i, 1});
		if(m < 0)
		{
			--ans;
			node T = Q.top();
			m += T.lst;
			if(T.cnt > 1)
			{
				if(T.cnt & 1) Q.push((node){a[T.id].y, T.id, T.cnt - 1});
				else Q.push((node){a[T.id].x, T.id, T.cnt - 1});
			}
			Q.pop();
		}
	}
	wr(ans);
	return 0;
}
