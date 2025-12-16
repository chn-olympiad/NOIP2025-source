#include<bits/stdc++.h>
using namespace std;
const int N = 50;
#define int long long
int c, t, n, m, dp[N*2+5], ans;
struct st
{
	int a, w, i;
}v[N];
bool cmp(st a,st b)
{
	if(a.a*b.w!=b.a*a.w) return a.a*b.w>b.a*a.w;
	return a.a>b.a;
}
bool cmp2(st a,st b)
{
	return a.i<b.i;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans = 0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>v[i].a, v[i].i=i;
		for(int i=0;i<(1<<n);i++)
		{
			for(int j=1;j<=n;j++) if(i&(1<<j-1)) v[j].w=1; else v[j].w=2;
			sort(v+1,v+1+n,cmp);
			int lm = m, a1=0, a2=0;
			for(int j=1;j<=n;j++)
			{
				if(lm>=v[j].w) lm-=v[j].w, a1+=v[j].a;
			}
			lm = m;
			for(int j=1;j<=m;j++) dp[j]=-0x3f3f3f3f;
			for(int j=1;j<=n;j++)
				for(int k=m;k>=v[j].w;k--) dp[k] = max(dp[k],dp[k-v[j].w]+v[j].a);
			for(int j=1;j<=m;j++) a2 = max(a2,dp[j]);
			if(a1==a2) ans++;
			sort(v+1,v+1+n,cmp2);
		}
		cout<<ans<<endl;
	}
	return 0;
}

