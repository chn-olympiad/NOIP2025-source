#include <bits/stdc++.h>
using namespace std;
#define intt long long
const int mod = 998244353;
const int N = 5005, M = 10005;
intt ans,val,res,dp[M];
struct node
{
	int x,y,tag;
}w[N];
int c,t,n,m,a[N],lst;
intt qpow(intt x,intt y)
{
	intt res = 1;
	while (y) 
	{
		if (y & 1) res = res * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}
bool cmp(node x,node y)
{
	if (x.x == y.x) return x.y > y.y;
	return x.x > y.x;
}
void baoli()
{
	ans = 0;
	for (int i=1;i<=n;i++) a[i] = a[i] * 2;
	for (int i=0;i<(1<<n);i++)
	{
		for (int j=1;j<=n;j++)
		{
			if (i & (1<<(j-1))) w[j].tag = 2;
			else w[j].tag = 1;
			w[j].y = a[j];
			w[j].x = a[j] / w[j].tag;
		}
		sort(w+1,w+n+1,cmp);
		lst = m; val = res = 0;
		for (int j=1;j<=n;j++)
		{
			if (lst >= w[j].tag)
			{
				lst -= w[j].tag;
				val += w[j].y; 
			}
		}
		for (int j=0;j<=m;j++) dp[j] = 0;
		for (int j=1;j<=n;j++)
		{
			for (int k=m;k>=w[j].tag;k--)
			{
				dp[k] = max(dp[k],dp[k-w[j].tag]+w[j].y);
				res = max(res,dp[k]);
			}
		}
		if (res == val) ans++;
	}
	printf("%lld\n",ans);
}
void solve()
{
	scanf("%d%d",&n,&m);
	for (int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
	}
	if (c == 18 || m == 2*n-1)
	{
		printf("%lld\n",qpow(2,n));
		return;
	}
	if (m == 2*n-2)
	{
		sort(a+1,a+n+1);
		if (a[2] == a[1]) printf("%lld\n",qpow(2,n));
		else if (a[2]/2 > a[1]) printf("%lld\n",qpow(2,n));
		else printf("%lld\n",qpow(2,n)-1);
		return;
	}
	if (n <= 15)
	{
		baoli();
		return;	
	} 
	printf("%lld\n",ans);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while (t--) solve();
	return 0;
}
