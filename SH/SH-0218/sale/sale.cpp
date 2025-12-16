#include<stdio.h>
#include<iostream>
using namespace std;
const int mod=998244353;
long long n,m,a[5001],ans=1;
int c,t;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>m;
		for(int j=1;j<=n;j++)
		{
			cin>>a[i];
		}
		for(int j=1;j<=n;j++)
		{
			ans=ans*2;
			ans=ans%mod;
		}
		cout<<ans;
	}
	return 0;
}
