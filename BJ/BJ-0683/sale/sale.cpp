#include<bits/stdc++.h>
using namespace std;
int MOD=998244353;
long long Pow(long long a,long long b)
{
	long long ans=1;
	while(b)
	{
		if(b&1)ans=ans*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return ans;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,m,a;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a;
		cout<<Pow(2,n)<<endl;
	}
	return 0;
}