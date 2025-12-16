#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5+5;
int n,m,a[N][2],now[N];
inline bool ok(int x)
{
	int mn = 2e18;
	for(int i = 1;i<=n;i++)
		mn = min(mn,a[i][0]+a[i][1]);
	__int128 res = 0;
	int mx = -1;
	for(int i = 1;i<=n&&x>0;i++)
	{
		if(a[i][0]*2<=mn) res+=a[i][0],x--,now[i] = 1,mx = max(mx,a[i][0]);
		else now[i] = 0;
	}
//	cerr<<"sb"<<(int)res<<' '<<mn<<'\n';
	res+=mn*(x/2);
//	cerr<<"sss"<<(int)res<<'\n';
	x%=2;
	if(x)
	{
		int tmp = 2e18;
		for(int i = 1;i<=n;i++) tmp = min(tmp,a[i][now[i]]);
		if(mx>=0) tmp = min(tmp,mn-mx);
		res+=tmp;
	}
//	cerr<<"xx"<<(int)res<<' '<<m<<'\n';
	return res<=m;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i = 1;i<=n;i++)
		cin>>a[i][0]>>a[i][1];
//	cerr<<ok(16)<<'\n';
	int l = 1,r = m,res = 0;
	while(l<=r)
	{
		int mid = (l+r)/2;
		if(ok(mid)) res = mid,l = mid+1;
		else r = mid-1; 
	}
	cout<<res;
	return 0;
}
/*
5 30
2 5
1 4
3 5
3 5
1 3
*/
