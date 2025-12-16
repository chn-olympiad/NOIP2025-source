#include <bits/stdc++.h>
#define int long long
#define rep1(i,a,b) for (int i = a;i <= b;i++)
using namespace std;
const int N = 3010;
int n,q,l,r;
int a[N],sum[N],t[N << 2],lazy[N << 2];
#define ls (p << 1)
#define rs (p << 1 | 1)
#define mid ((l + r) >> 1)
void push_down(int p)
{
	if (lazy[p] > -1e18)
	{
		t[ls] = max(t[ls],lazy[p]);
		lazy[ls] = max(lazy[ls],lazy[p]);
		t[rs] = max(t[rs],lazy[p]);
		lazy[rs] = max(lazy[rs],lazy[p]);
		lazy[p] = -1e18;
	}
}
void modify(int p,int l,int r,int ql,int qr,int k)
{
	if (ql <= l && r <= qr)
	{
		t[p] = max(t[p],k);
		lazy[p] = max(lazy[p],k);
		return;
	}
	push_down(p);
	if (ql <= mid)
		modify(ls,l,mid,ql,qr,k);
	if (qr > mid)
		modify(rs,mid + 1,r,ql,qr,k);
	t[p] = max(t[ls],t[rs]);
}
int query(int p,int l,int r,int k)
{
	if (l == r)
		return t[p];
	push_down(p);
	if (k <= mid)
		return query(ls,l,mid,k);
	else
		return query(rs,mid + 1,r,k);
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n;
	rep1(i,1,n)
	{
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	cin >> q;
	while (q--)
	{
		cin >> l >> r;
		unsigned long long ans = 0;
		rep1(i,0,(N << 2) - 1)
			t[i] = lazy[i] = -1e18;
		rep1(len,l,r)
			for (int i = 1,j = len;j <= n;i++,j++)
				modify(1,1,n,i,j,sum[j] - sum[i - 1]);
		rep1(i,1,n)
			ans ^= ((unsigned long long)(query(1,1,n,i) * i));
		cout << ans << '\n';
	}
}

