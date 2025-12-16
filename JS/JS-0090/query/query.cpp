// query
#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define F first
#define S second
#define pii pair<int, int>
#define rep(i, s, t) for(int i=(s); i<=(t); ++i)
#define debug(x) cerr<<#x<<":"<<x<<endl;
using namespace std;
const int N=50010, lg=16; ll inf=1e18;

int n, T, l[N], r[N]; ll a[N], val[N];
ll st[lg+1][N], st1[lg+1][N];
void init()
{
	rep(i, 0, n) st[0][i]=a[i];
	rep(j, 1, lg) rep(i, 0, n-(1<<j)+1)
		st[j][i]=min(st[j-1][i], st[j-1][i+(1<<j-1)]);
}
inline ll Min(int l, int r)
{
	int k=__lg(r-l+1);
	return min(st[k][l], st[k][r-(1<<k)+1]);
}

void init1()
{
	rep(i, 0, n) st1[0][i]=val[i];
	rep(j, 1, lg) rep(i, 0, n-(1<<j)+1)
		st1[j][i]=max(st1[j-1][i], st1[j-1][i+(1<<j-1)]);
}
inline ll Max(int l, int r)
{
	int k=__lg(r-l+1);
	return max(st1[k][l], st1[k][r-(1<<k)+1]);
}
void solve1()
{
	rep(kk, 1, T)
	{
		int len=l[kk]; ull ans=0;
		rep(i, 1, len-1) val[i]=-inf;
		rep(i, len, n) val[i]=a[i]-a[i-len];
		init1();
		rep(i, 1, n)
		{
			int p1=i, p2=i+len-1;
			p2=min(p2, n);
			ll cur=Max(p1, p2);
			ans^=(ull)i*cur;
		}
		printf("%llu\n", ans);
	}
}

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	rep(i, 1, n) scanf("%lld", a+i), a[i]+=a[i-1];
	init();
	scanf("%d", &T); bool ok=1;
	rep(i, 1, T)
	{
		scanf("%d%d", l+i, r+i);
		ok&=(l[i]==r[i]);
	}
	if(ok) return solve1(), 0;
	rep(kk, 1, T)
	{
		int L=l[kk], R=r[kk];
		ull ans=0;
		rep(i, 1, n)
		{
			ll cur=-inf;
			rep(j, i, min(n, i+R-1))
			{
				int p1=j-R, p2=j-L;
				p1=max(p1, 0); p2=min(p2, i-1);
				if(0<=p1 && p1<=p2)
				{
					cur=max(cur, a[j]-Min(p1, p2));
				}
			}
			ans^=(ull)i*cur;
		}
		printf("%llu\n", ans);
	}
	
	return 0;
}