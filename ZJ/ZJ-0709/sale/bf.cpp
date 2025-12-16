#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
constexpr int p=998244353;
int c[5001][5001];
void solve()
{
	int n,m;
	cin>>n>>m;
	vector<int>a(n);
	for(int x=0;x<n;x++)
	cin>>a[x];
	sort(a.begin(),a.end());
	reverse(a.begin(),a.end());
	int ans=0;
	for(int x=0;x<1<<n;x++)
	{
		vector<pair<int,int>>b(n);
		for(int y=0;y<n;y++)
		if(x>>y&1)b[y]={a[y]*2,1};else b[y]={a[y],2};
		sort(b.begin(),b.end());
		reverse(b.begin(),b.end());
		vector<int>c(n);
		int sum=m;
		for(int y=0;y<n;y++)
		if(sum>=b[y].second)c[y]=1,sum-=b[y].second;
		int fl=1;
		for(int y=0;y<n;y++)
		for(int z=0;z<n;z++)
		if(b[y].second==2&&b[z].second==1&&c[z]&&!c[y]&&b[z].first/2<b[y].first&&sum==1)fl=0;
		for(int y=0;y<n;y++)
		for(int z=y+1;z<n;z++)
		for(int u=0;u<n;u++)
		if(c[y]&&c[z]&&!c[u]&&b[y].second==1&&b[z].second==1&&b[u].second==2&&b[y].first/2+b[z].first/2<b[u].first)fl=0;
		/*if(!fl)
		{
			vector<int>id(n);
			for(int y=0;y<n;y++)
			id[y]=y;
			sort(id.begin(),id.end(),[&](auto u,auto v){return b[u].first*b[u].second>b[v].first*b[v].second;});
			for(int y=0;y<n;y++)
			cout<<b[id[y]].second;
			cout<<' ';
			for(int y=0;y<n;y++)
			cout<<c[id[y]];
			cout<<' '<<fl<<endl;
		}*/
		ans+=fl;
	}
	cout<<ans<<endl;
}
main()
{
	ios::sync_with_stdio(false),cin.tie(0);
#ifndef LOCAL
#ifndef ONLINE_JUDGE
	freopen("sale.in","r",stdin);
	freopen("bf.out","w",stdout);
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
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
