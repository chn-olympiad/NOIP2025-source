#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=998244353;
int n,m;
ll c[5005][5005],f[5005],ans,a[5005],p2[5005];
int main()
{
	ios::sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c[0][0]=1;
	p2[0]=1;
	for(int i=1;i<=5000;i++)
	{
		p2[i]=2*p2[i-1]%mod;
		c[i][0]=1;
		for(int j=1;j<=i;j++)
			c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
	}
	int cc,T;
	cin>>cc>>T;
	while(T--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		if(m==2)
		{
			int k=n-(lower_bound(a+1,a+n+1,a[n]/2)-a)+1;
			for(int i=0;i<=n-k;i++) ans=(ans+c[n-k][i])%mod;
			cout<<(p2[n]-ans)%mod<<'\n';
		}
		if(m==2*n-1)
		{
			cout<<p2[n]<<'\n';
		}
		if(m==2*n-2)
		{
			int k=lower_bound(a+1,a+n+1,a[1]*2)-a;
			//cout<<k<<" "<<n<<" ";
			if(k>n) cout<<p2[n]-1<<'\n';
			else cout<<p2[n]<<'\n';
		}
	}
}
/*
12
7 4 3 2

0 1
3 2
1 3 5
*/
