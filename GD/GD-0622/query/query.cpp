#include <bits/stdc++.h>

using namespace std;
const int maxn = 50004;
const long long INF = 0x3f3f3f3f3f3f3f3a;
int n, q;
long long a[maxn], s[maxn];

struct nd
{
	int l, r;
	long long maxval, lazy;
};
nd segt[maxn*4];

inline int lc(int u) { return u*2; }
inline int rc(int u) { return u*2+1; }

void push_down(int cur)
{
	segt[lc(cur)].maxval = segt[cur].maxval;
	segt[rc(cur)].maxval = segt[cur].maxval;
	segt[lc(cur)].lazy = segt[cur].maxval;
	segt[rc(cur)].lazy = segt[cur].maxval;
}

void push_up(int cur)
{
	segt[cur].maxval = max(segt[lc(cur)].maxval , segt[rc(cur)].maxval);
}

void build(int cur, int l, int r)
{
	segt[cur].l = l;
	segt[cur].r = r;
	if(l == r)
	{
		segt[cur].maxval = -INF;
		return;
	}
	int mid = (l + r) / 2;
	build(lc(cur), l, mid);
	build(rc(cur), mid+1, r);
	push_up(cur);
}

long long query(int cur, int ql, int qr)
{
	if(segt[cur].l <= ql && segt[cur].r <= qr)
	{
		return segt[cur].maxval;
	}
	int mid = (segt[cur].l + segt[cur].r)/2;
	long long ret = -INF;
	if(ql <= mid) ret = max(ret, query(lc(cur), ql, qr));
	if(qr > mid) ret = max(ret, query(rc(cur), ql, qr));
	return ret;
}

void update(int cur, int ql, int qr, long long k)
{
	if(segt[cur].l <= ql && segt[cur].r <= qr)
	{
		segt[cur].maxval = max(segt[cur].maxval, k);
		segt[cur].lazy = max(segt[cur].lazy, k);
		return;
	}
	int mid = (segt[cur].l + segt[cur].r)/2;
	if(ql <= mid) update(lc(cur), ql, qr, k);
	if(qr > mid) update(rc(cur), ql, qr, k);
}

void solve()
{
	int l_i, r_i;
	cin>>l_i>>r_i;
	// cout<<l_i<<r_i;
	// build(1, 1, n);
	vector<long long> maxval(n+2, -INF);
	for(int l=1;l<=n;l++)
	{
		for(int i=l_i;i<=r_i;i++)
		{
			int r = l + i -1;
			if(r > n) continue;
			long long sm = s[r] - s[l-1];
			for(int j=l;j<=r;j++) maxval[j] = max(maxval[j], sm);
		}
	}
	unsigned long long ans = 0;
	for(long long i=1;i<=n;i++)
	{
		// printf("k_%lld = %lld\n", i, maxval[i]);
		ans ^= (i*maxval[i]);
	}
	cout<<ans<<'\n';
}

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin.tie(nullptr); ios::sync_with_stdio(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i] = s[i-1] + a[i];
	}
	cin>>q;
	while(q--) solve();
	return 0;
}

