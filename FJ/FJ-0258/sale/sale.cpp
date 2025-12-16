#include<bits/stdc++.h>
using namespace std;
const int MOD=998244353;
const int N=5e3+5;
int c,t,n,m,a[N],ans=1; 
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			ans*=i;
			ans%=MOD;
		}
		ans%=MOD;
		cout<<ans<<'\n';
	}
	return 0;
}
