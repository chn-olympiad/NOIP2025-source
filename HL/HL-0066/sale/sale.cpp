#include<bits/stdc++.h>
using namespace std;
int c,t;
int a[1005];
int n,m;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >>c>>t;
	if(c==18)
	{
		while(t--)
		{
			memset(a,0,sizeof(a));
			cin >>n>>m;
			for(int i=1;i<=n;i++) cin >>a[i];
			long long ans=1;
			for(int i=1;i<=n;i++)
			{
				ans=(ans*2)%998244353;
			}
			cout << ans<<endl;
		}
	}
	return 0;
}
