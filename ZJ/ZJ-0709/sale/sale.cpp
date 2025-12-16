#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
constexpr int p=998244353;
int c[5001][5001];
void solve()
{
	int n,m;
	cin>>n>>m;
	vector<int>a(n),pw2(n+1),pw2p(n+1);
	for(int x=0;x<n;x++)
	cin>>a[x];
	pw2[0]=pw2p[0]=1;
	for(int x=1;x<=n;x++)
	pw2[x]=2ll*pw2[x-1]%p,pw2p[x]=(pw2p[x-1]+pw2[x])%p;
	int ans=pw2[n];
	if(m==1){cout<<ans<<endl;return;}
	sort(a.begin(),a.end());
	reverse(a.begin(),a.end());
	for(int ul2=0;ul2<n;ul2++)
	for(int sl1=ul2+1,l1=n;sl1<n;sl1++)
	if(a[sl1]*2>a[ul2])
	{
		l1=max(l1,sl1+1);
		while(l1>sl1+1&&a[ul2]>a[sl1]+a[l1-1])l1--;
		if(l1<n)
		{
			int curm=m-2-ul2;
			if(curm>=0&&curm<=sl1-1)ans=(ans-1ll*c[sl1-1][curm]*pw2p[n-l1-1])%p;
			//cerr<<ul2<<','<<sl1<<','<<l1<<' '<<ans<<endl;
		}
		if(a[ul2]>a[sl1])
		{
			int curm=m-2-ul2;
			if(curm>=0&&curm<=sl1-1)ans=(ans-1ll*c[sl1-1][curm])%p;
			//cerr<<ul2<<','<<sl1<<','<<n<<' '<<ans<<endl;
		}
	}
	if(ans<0)ans+=p;
	cout<<ans<<endl;
}
main()
{
	ios::sync_with_stdio(false),cin.tie(0);
#ifndef LOCAL
#ifndef ONLINE_JUDGE
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
#endif
#endif
	for(int x=0;x<=5000;x++)
	{
		c[x][0]=1;
		for(int y=1;y<=x;y++)
		c[x][y]=(c[x-1][y]+c[x-1][y-1])%p;
	}
	int t;
	cin>>t>>t;
	while(t--)solve();
}
