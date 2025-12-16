#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

int read()
{
	int x = 0,f = 1;
	char c = getchar();
	for(;!isdigit(c);)
	{
		if(c == '-') f = -1;
		c = getchar();
	}
	for(;isdigit(c);)
	{
		x = (x << 3) + (x << 1) + (c ^ 48);
		c = getchar();
	}
	return x * f;
}

int a[50005];
long long s[50005];

struct Seg
{
	int l,r;
	int maxn;
	int Max;
	#define ls(p) (p << 1)
	#define rs(p) (p << 1 | 1)
}t[200005];

void up(int p)
{
	t[p].maxn = max(t[ls(p)].maxn,t[rs(p)].maxn);
}

void build(int p,int l,int r)
{
	t[p].l = l;
	t[p].r = r;
	t[p].Max = -2e9;
	if(l == r)
	{
		t[p].maxn = -2e9;
		return;
	}
	int mid = l + (r - l) / 2;
	build(ls(p),l,mid);
	build(rs(p),mid + 1,r);
	up(p); 
}

void down(int p)
{
	if(t[p].Max == -2e9) return;
	t[ls(p)].Max = max(t[p].Max,t[ls(p)].Max);
	t[rs(p)].Max = max(t[p].Max,t[rs(p)].Max);
	t[ls(p)].maxn = max(t[p].Max,t[ls(p)].maxn);
	t[rs(p)].maxn = max(t[p].Max,t[rs(p)].maxn);
	t[p].Max = -2e9;
}

void update_max(int p,int L,int R,int k)
{
	int l = t[p].l;
	int r = t[p].r;
	if(L <= l && r <= R)
	{
		t[p].Max = max(t[p].Max,k);
		t[p].maxn = max(t[p].maxn,k);
		return;
	}
	down(p);
	if(L <= t[ls(p)].r) update_max(ls(p),L,R,k);
	if(R >= t[rs(p)].l) update_max(rs(p),L,R,k);
	up(p);
}

int query(int p,int pos)
{
	int l = t[p].l;
	int r = t[p].r;
	if(pos <= l && r <= pos)
	{
		return t[p].maxn;
	}
	down(p);
	int ret = -2e9;
	if(pos <= t[ls(p)].r) ret = max(ret,query(ls(p),pos));
	if(pos >= t[rs(p)].l) ret = max(ret,query(rs(p),pos));
	return ret;
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n = read();
	for(int i = 1;i <= n;i++)
	{
		a[i] = read();
		s[i] = s[i - 1] + a[i];
	}
	int Q = read();
	while(Q--)
	{
		build(1,1,n);
		int L = read(),R = read();
		unsigned long long ans = 0;
		for(int l = L;l <= R;l++)
		{
			for(int i = 1;i + l - 1 <= n;i++)
			{
				int j = i + l - 1;
				update_max(1,i,j,s[j] - s[i - 1]);
			}
		}
		for(int i = 1;i <= n;i++)
		{
			unsigned long long tmp = 1ull * i * query(1,i);
//			cout << tmp << endl;
			ans ^= tmp;
		}
		cout << ans << '\n';
//		cout << endl;
	}
	return 0;
}
