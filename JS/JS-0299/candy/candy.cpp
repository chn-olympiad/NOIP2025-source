#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,a[N],ans,minn=LLONG_MAX;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		int x,y;
		cin>>x>>y;
		minn=min(minn,x+y);
		a[i]=x;
	}
	sort(a+1,a+n+1);
	ans=m/minn*2;
	for(int i=1;i<=n;i++)
	{
		a[i]+=a[i-1];
		if(m-a[i]<0) break;
		ans=max(ans,i+(m-a[i])/minn*2);
	}
	cout<<ans<<"\n";
	return 0;
}
/*
Goodbye, OI!
CSP-J 2020 ~ NOIP 2025
Thanks for help and care:
lyy
BBEZ: zeq, qs, zxy, gyz, tjx, zzx, zzh, sjs, wxy, tkm, zcr;
SHSSIP: zxl, qys, ssy, yc, wsx.

To friends in BBEZ: NOIP 2026 and 2027 RP++.

Keep dreaming, remain loving.
Love LYY forever.

The next journey begins!
*/
