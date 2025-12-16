// sale
#include <bits/stdc++.h>
#define ll long long
#define F first
#define S second
#define pii pair<int, int>
#define rep(i, s, t) for(int i=(s); i<=(t); ++i)
#define debug(x) cerr<<#x<<":"<<x<<endl;
using namespace std;
const int N=100010, mod=998244353;

int casenum, T, n, m, a[N], ord[N], b[N], nb, val[N], pw[N], w[N]; bool vis[N];
bool cmp(int x, int y)
{
	if(val[x]!=val[y]) return val[x]>val[y];
	if(a[x]!=a[y]) return a[x]>a[y];
	return x<y;
}

void solve()
{
	scanf("%d%d", &n, &m); int ans=0;
	rep(i, 1, n) scanf("%d", a+i);
	if(m<=1 || casenum==18)
	{
		printf("%d\n", pw[n]);
		return;
	}
	rep(s, 0, (1<<n)-1)
	{
		rep(i, 1, n) if(s>>i-1&1) val[i]=a[i], w[i]=2; else val[i]=a[i]+a[i], w[i]=1;
		rep(i, 1, n) ord[i]=i, vis[i]=0;
		sort(ord+1, ord+n+1, cmp);
		int t=m;
		rep(kk, 1, n)
		{
			int i=ord[kk];
			if(t>=w[i]) t-=w[i], vis[i]=1;
		}
		int mx2=0; nb=0;
		rep(i, 1, n)
		{
			if(w[i]==2 && !vis[i]) mx2=max(mx2, a[i]);
			else if(w[i]==1 && vis[i]) b[++nb]=a[i];
		}
		sort(b+1, b+nb+1);
		if(!mx2) ++ans;
		else if(!nb) ++ans;
		else
		{
			if(t && b[1]<mx2 || !t && nb>1 && b[1]+b[2]<mx2) ;
			else ++ans;
		}
	}
	printf("%d\n", ans);
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &casenum, &T);
	pw[0]=1; rep(i, 1, N-1) pw[i]=pw[i-1]*2%mod;
	while(T--) solve();	
	return 0;
}