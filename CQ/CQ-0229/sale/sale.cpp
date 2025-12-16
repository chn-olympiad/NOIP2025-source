#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005,mod = 998244353;
int n,m,a[N],c[N][N],pw[N],lt[N],rt[N];
inline void solve()
{
	cin>>n>>m;
	for(int i = 1;i<=n;i++)
		cin>>a[i];
	sort(a+1,a+n+1);
//	for(int i = 1;i<=n;i++) cout<<a[i]<<' ';
//	cout<<'\n';
	for(int i = 1;i<=n;i++)
	{
		if(a[i]==a[i-1]) lt[i] = lt[i-1];
		else lt[i] = i;
	}
	a[n+1] = 0;
	for(int i = n;i;i--)
	{
		if(a[i]==a[i+1]) rt[i] = rt[i+1];
		else rt[i] = i;
	}
	int ans = 0;
	int p1 = 0;
	for(int i = 1;i<=n;i++)
	{
		while(p1<=n&&2*a[p1]<=a[i]) p1++;
//		if(lt[i]!=i) continue;
		int p3 = n;
		for(int j = 1;j<lt[i];j++)
		{
			while(p3>=0&&a[p3]+a[j]>=a[i]) p3--;
			if(a[j]*2<=a[i]) continue;
//			if(a[i]<=a[j]) continue;
			int y = 0,w = 0;
			y = w = n-i;
			y+=(i-rt[j]-1)+(j-lt[j]);
//			cout<<"xx"<<i<<' '<<j<<":"<<x<<' '<<y<<' '<<w<<'\n';
			if(m-2-w<0||m-2-w>n) continue;
			int now = c[y][m-2-w];
			(ans+=now*(pw[max(min(p3,p1-1),0ll)]))%=mod;
		}
	}
	cout<<(pw[n]-ans+mod)%mod<<'\n';
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	pw[0] = 1;
	for(int i = 1;i<N;i++)
		pw[i] = pw[i-1]*2%mod;
	c[0][0] = 1; 
	for(int i = 1;i<N;i++)
	{
		c[i][0] = 1;
		for(int j = 1;j<=i;j++)
			c[i][j] = (c[i-1][j-1]+c[i-1][j])%mod;
	}
	int subid,T;cin>>subid>>T;
	while(T--) solve();
	return 0;
}

