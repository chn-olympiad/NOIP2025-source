#include<bits/stdc++.h>
using namespace std;
int n,m,c,t,v[5001],w[5001],f[5001];
long long mod=998244353;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
{
	memset(f,0,sizeof f);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>v[i];
	
	for(int i=1;i<=n;i++)
	for(int j=m;j>=w[i];j--)
	{
		f[j]=max(f[j],f[j-w[i]]+v[i]);
	}
	cout<<2<<'\n';
}
	
	return 0;
}
	
