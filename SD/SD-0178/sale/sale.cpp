#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int INF=2147483647,N=5007,mod=998244353;
int c,T,n,m;
int a[N];
void solve1()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	int res=1;
	for(int i=1;i<=n;i++)
	{
		res*=2;
		res%=mod;
	}
	cout<<res<<'\n';
	return ;
}
void solve2()
{
	int max1=0,max2=0,max3=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		if(a[i]>max1)
		{
			max1=a[i];
			max2=max1;
			max3=max2;
		}
		else if(a[i]>max2)
		{
			max2=a[i];
			max3=max2;
		}
		else if(a[i]>max3) max3=a[i];
	}
	int res=1;
	for(int i=1;i<=n-3;i++)
	{
		res*=2;
		res%=mod;
	}
	int ans=8;
	if(max1>max2+max3&&max1<max2*2) ans--;
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	if(c==18) while(T--) solve1();
	else if(c==7||c==8||c==9||c==14||c==15) while(T--) solve2();
	else while(T--) solve();
	return 0;
}
