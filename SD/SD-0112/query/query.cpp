#include <iostream>
#include <cstdio>
#include <map>
#include <vector>
#include <set>
#include <queue>
#include <deque>
#include <list>
#include <cmath>
#include <algorithm>
#include <random>
using namespace std;
typedef long long ll;
inline int read()
{
	int s = 0, w = 1;char ch = getchar();
	while(!isdigit(ch)){if(ch == '-'){w = -1;}ch = getchar();}
	while(isdigit(ch)) s = s * 10 + ch - 48, ch = getchar();
	return s * w;
}
#define ls(x) (x << 1)
#define rs(x) (x << 1 | 1)
int T;
int n, a[50003];
ll s[50003];
ll t[3003][12003], t1[33][200003];
inline void build(int x, int l, int r)
{
	for(int i = 1;i <= T;++ i) t[i][x] = -(ll)1e12;
	if(l == r) return;
	int mid = (l + r) >> 1;
	build(ls(x), l, mid);
	build(rs(x), mid + 1, r);
}
inline void upd(int op, int x, int l, int r, int L, int R, ll k)
{
	if(L <= l && r <= R)
	{
		t[op][x] = max(t[op][x], k);
		return;
	}
	t[op][ls(x)] = max(t[op][ls(x)], t[op][x]), t[op][rs(x)] = max(t[op][rs(x)], t[op][x]), t[op][x] = -(ll)1e12;
	int mid = (l + r) >> 1;
	if(L <= mid) upd(op, ls(x), l, mid, L, R, k);
	if(R > mid) upd(op, rs(x), mid + 1, r, L, R, k);
}
inline ll query(int op, int x, int l, int r, int w)
{
	if(l == r) return t[op][x];
	t[op][ls(x)] = max(t[op][ls(x)], t[op][x]);
	t[op][rs(x)] = max(t[op][rs(x)], t[op][x]);
	t[op][x] = -(ll)1e12;
	int mid = (l + r) >> 1;
	if(w <= mid) return query(op, ls(x), l, mid, w);
	else return query(op, rs(x), mid + 1, r, w);
}
inline void build1(int x, int l, int r)
{
	for(int i = 1;i <= 32;++ i) t1[i][x] = -(ll)1e12;
	if(l == r) return;
	int mid = (l + r) >> 1;
	build1(ls(x), l, mid);
	build1(rs(x), mid + 1, r);
}
inline void upd1(int op, int x, int l, int r, int L, int R, ll k)
{
	if(L <= l && r <= R)
	{
		t1[op][x] = max(t1[op][x], k);
		return;
	}
	t1[op][ls(x)] = max(t1[op][ls(x)], t1[op][x]), t1[op][rs(x)] = max(t1[op][rs(x)], t1[op][x]), t1[op][x] = -(ll)1e12;
	int mid = (l + r) >> 1;
	if(L <= mid) upd1(op, ls(x), l, mid, L, R, k);
	if(R > mid) upd1(op, rs(x), mid + 1, r, L, R, k);
}
inline ll query1(int op, int x, int l, int r, int w)
{
	if(l == r) return t1[op][x];
	t1[op][ls(x)] = max(t1[op][ls(x)], t1[op][x]);
	t1[op][rs(x)] = max(t1[op][rs(x)], t1[op][x]);
	t1[op][x] = -(ll)1e12;
	int mid = (l + r) >> 1;
	if(w <= mid) return query1(op, ls(x), l, mid, w);
	else return query1(op, rs(x), mid + 1, r, w);
}
unsigned long long ans, cnt2;
ll cnt1;
inline void solve()
{
	T = n;
	build(1, 1, n);
	for(int i = 1;i <= n;++ i)
	{
		for(int j = i;j <= n;++ j)
		{
			upd(j - i + 1, 1, 1, n, i, j, s[j] - s[i - 1]);
		}
	}
	int q = read(), l, r;
	while(q --)
	{
		l = read(), r = read();
		ans = 0;
		for(int i = 1;i <= n;++ i)
		{
			cnt1 = -(ll)1e12;
			for(int j = l;j <= r;++ j)
			{
				cnt1 = max(cnt1, query(j, 1, 1, n, i));
			}
			cnt2 = (unsigned long long)cnt1 * i;
			ans ^= cnt2;
		}
		cout << ans << '\n';
	}
}
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	s[0] = 0;
	for(int i = 1;i <= n;++ i) a[i] = read(), s[i] = s[i - 1] + a[i];
	if(n <= 3000) return solve(), 0;
	build1(1, 1, n);
	for(int i = 1;i <= n;++ i)
	{
		for(int j = i;j - i + 1 <= 32;++ j)
		{
			upd1(j - i + 1, 1, 1, n, i, j, s[j] - s[i - 1]);
		}
	}
	int q = read(), l, r;
	while(q --)
	{
		l = read(), r = read();
		ans = 0;
		for(int i = 1;i <= n;++ i)
		{
			cnt1 = -(ll)1e12;
			for(int j = l;j <= r;++ j)
			{
				cnt1 = max(cnt1, query1(j, 1, 1, n, i));
			}
			cnt2 = (unsigned long long)cnt1 * i;
			ans ^= cnt2;
		}
		cout << ans << '\n';
	}
	return 0;
}
