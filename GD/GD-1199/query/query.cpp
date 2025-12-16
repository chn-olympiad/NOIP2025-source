#include<bits/stdc++.h>
using namespace std;

const int MAXN = 1e05 + 7;

int n, q;

#define int long long

const int inf = -1e18;

int a[MAXN], sum[MAXN];

int tr[MAXN << 2], tg[MAXN << 2];

void Build(int l, int r, int p)
{
	tr[p] = tg[p] = inf;
	if(l == r)
		return ;
	int mid = (l + r) >> 1;
	Build(l, mid, p << 1), Build(mid + 1, r, p << 1 | 1);
	return ;
}

void addtag(int p, int v)
{
	tr[p] = max(tr[p], v), tg[p] = max(tg[p], v);
	return ;
}

void pushdown(int p)
{
	if(tg[p] > inf)
	{
		addtag(p << 1, tg[p]), addtag(p << 1 | 1, tg[p]);
		tg[p] = inf;
	}
	return ;
}

void upd(int pl, int pr, int l, int r, int p, int v)
{
	if(l > pr or r < pl)
		return ;
	if(pl <= l and r <= pr)
	{
		addtag(p ,v);
		return ;
	}
	pushdown(p);
	int mid = (l + r) >> 1;
	if(pl <= mid)
		upd(pl, pr, l, mid, p << 1, v);
	if(pr > mid)
		upd(pl, pr, mid + 1, r, p << 1 | 1, v);
	tr[p] = max(tr[p << 1], tr[p << 1 | 1]);
	return ;
}

int qry(int pl, int pr, int l, int r, int p)
{
	if(l > pr or r < pl)
		return inf;
	if(pl <= l and r <= pr)
		return tr[p];
	pushdown(p);
	int ans = inf, mid = (l + r) >> 1;
	if(pl <= mid)
		ans = max(ans, qry(pl, pr, l, mid, p << 1));
	if(pr > mid)
		ans = max(ans, qry(pl, pr, mid + 1, r, p << 1 | 1));
	return ans;
}

signed main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);

	scanf("%d", &n);
		
	for(int i = 1; i <= n; i++)
		scanf("%lld", &a[i]), sum[i] = sum[i - 1] + a[i];
		
	Build(1, n, 1);
	
	
	scanf("%d", &q);
		
	while(q--)
	{
		int l, r;
		scanf("%lld%lld", &l, &r);
		for(int i = 1; i <= n; i++)
		{
			int j = i + l - 1, jj = i + r - 1;
			j = min(j, n * 1ll), jj = min(jj, n * 1ll);
			for(int p = j;  p <= jj; p++)
				upd(i, p, 1, n, 1, sum[p] - sum[i - 1]);
		}
		unsigned long long ans = 0;
		for(int i = 1; i <= n; i++)
			ans = ans ^ (i * qry(i, i, 1, n, 1));
		printf("%llu\n", ans);
		Build(1, n, 1);
	}
	
	return 0;
}
/*
掉了....
最后7分钟就这样吧。 
*/
