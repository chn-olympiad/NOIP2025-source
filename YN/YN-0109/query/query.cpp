// file memory long long 
// "shushu"

#include <bits/stdc++.h>

using namespace std;

long long pre[50010];

struct Tree
{
	struct Node
	{
		int l, r;
		long long val;
		void tag(long long x)
		{
			val = max(val, x);
		}
	};
	
	Node T[200010];
	
	void build(int l, int r, int u = 1)
	{
		T[u] = {l, r, (long long)-9e18};
		if(l == r)
		{
			return;
		}
		
		int mid = (l + r) / 2;
		build(l, mid, 2 * u);
		build(mid + 1, r, 2 * u + 1);
	}
	
	void motify(int l, int r, long long val, int u = 1)
	{
		if(l <= T[u].l && T[u].r <= r)
		{
			T[u].tag(val);
			return;
		}
		
		int mid = (T[u].l + T[u].r) / 2;
		
		if(l <= mid)
		{
			motify(l, r, val, 2 * u);
		}
		if(r > mid)
		{
			motify(l, r, val, 2 * u + 1);
		}
	}
	
	long long query(int x, int u = 1)
	{
		if(T[u].l == T[u].r)
		{
			return T[u].val;
		}
		
		int mid = (T[u].l + T[u].r) / 2;
		
		if(x <= mid)
		{
			return max(T[u].val, query(x, 2 * u));
		}
		else
		{
			return max(T[u].val, query(x, 2 * u + 1));
		}
	}
};

Tree T;

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	int n, q;
	
	scanf("%d", &n);
	
	for(int i = 1; i <= n; i++)
	{
		long long a;
		scanf("%lld", &a);
		pre[i] = pre[i - 1] + a;
	}
	
	scanf("%d", &q);
	
	while(q--)
	{
		int L, R;
		
		scanf("%d %d", &L, &R);
		
		T.build(1, n);
		
		for(int len = L; len <= R; len++)
		{
			for(int l = 1, r = len; r <= n; l++, r++)
			{
				T.motify(l, r, pre[r] - pre[l - 1]);
				//printf("M %d %d %lld\n", l, r, pre[r] - pre[l - 1]);
			}
		}
		
		unsigned long long ans = 0;
		for(int i = 1; i <= n; i++)
		{
			//printf("%llu ", T.query(i));
			ans = ans ^ (i * T.query(i));
		}
		
		printf("%llu\n", ans);
	}
    
    return 0;
}
