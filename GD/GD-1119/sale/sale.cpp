#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,t,a[5005];
int fpow(int n,int m)
{
	int ans=1;
	while(m)
	{
		if(m%2) (ans*=n)%=mod;
		(n*=n)%=mod;
		m/=2;
	}
	return ans;
}
void run1()
{
	while(t--)
	{
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		cout<<fpow(2,n)<<"\n"; 
	}
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	run1();
	return 0;
}
