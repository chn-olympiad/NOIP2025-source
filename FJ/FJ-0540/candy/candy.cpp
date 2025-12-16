#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+10;
const int mod=1e9+7;
const int INF=1e18;
int n,m,x[maxn],y[maxn],a[maxn],s[maxn];
inline int f(int p,int i){return p+(m-s[p])/(x[i]+y[i])*2;}
signed main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for (int i=1;i<=n;i++) cin >> x[i] >> y[i],a[i]=x[i];
	sort(a+1,a+n+1);
	for (int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	s[n+1]=INF;
	int k=upper_bound(s+1,s+n+2,m)-s-1;
	a[n+1]=INF;
	int ans=0;
	for (int i=1;i<=n;i++)
	{
		int l=0,r=k,lmid,rmid;
		while (r-l>100)
		{
			lmid=l+(r-l)/3,rmid=r-(r-l)/3;
			if (f(lmid,i)<f(rmid,i)) l=lmid;
			else r=rmid;
		}
		for (int p=l;p<=r;p++) ans=max(ans,f(p,i));
	}
	cout << ans;
	return 0;
}

/*
8:15 试机完成
8:30 开题
9:05 过T1 我太菜了
9:50 T2 20pts 
10:55 mod写错了 i'm so tang T2 40pts
11:04 T2 52pts
*/
