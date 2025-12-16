#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define rep(a,b,c) for(int a=b;a<=c;++a)
#define dep(a,b,c) for(int a=b;a>=c;--a)
const int N = 3e6+7; const int inf = 0x3f3f3f3f3f3f3f3f; const int mod = 998244353;
int n,m,minn=inf,ans=0,cnt=0;
int x[N],y[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	rep(i,1,n)
	{
		cin>>x[i]>>y[i];
		minn=min(minn,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	rep(now,0,n)
	{
		cnt=cnt+x[now];
		ans=max(ans, now+ ( (m-cnt)/minn )*2 );
	}
	cout<<ans;
	return 0;
}
