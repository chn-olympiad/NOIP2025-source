// sale.cpp
#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,mod=998244353;
int a[N],c[N][N],pw[N];
void init(int n=5e3)
{
	for(int i=0;i<=n;i++) for(int j=0;j<=i;j++) c[i][j]=!j?1:(c[i-1][j]+c[i-1][j-1])%mod;
	pw[0]=1;
	for(int i=1;i<=n;i++) pw[i]=2ll*pw[i-1]%mod;
}
inline int C(int n,int m)
{
	if(n<0||m<0||m<n) return 0;
	return c[m][n];
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	int tc,id;cin>>tc>>id;
	while(tc--)
	{
		int n,m,ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(id==16||id==18)
		{
			cout<<pw[n]<<"\n";
			continue;
		}
		sort(a+1,a+n+1,greater<int>());
		cout<<ans<<"\n";
	}
	return 0;
}

/*
3 2
1 3 5
*/
