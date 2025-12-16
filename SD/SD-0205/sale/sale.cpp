#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e3+5,mod=998244353;
int n,m,a[maxn];
struct node
{
	int b,c;
};
node p[maxn];
int ksm(int x,int y)
{
	int res=1;
	while(y)
	{
		if(y&1) res=1ll*res*x%mod;
		x=1ll*x*x%mod;
		y>>=1;
	}
	return res;
}
void solve1()
{
	cout<<(ksm(2,n))%mod<<"\n";
}
void solve2()
{
	sort(a+1,a+n+1);
	int p=lower_bound(a+1,a+n+1,a[n]/2)-a;
	cout<<((ksm(2,p-1))+(ksm(2,n-1))+(ksm(2,n-p+1)-1-(n-p+1)))%mod<<"\n";
}
void solve3()
{
	for(int i=0;i<(1<<n);i++)
	{
		for(int j=1;j<=n;j++)
		{
			
		}
	}
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			a[i]*=2;
		}
		if(c==18) solve1();
		else solve2();
	}
	return 0;
}
//qwq
//i will afo
//goodbye oi
