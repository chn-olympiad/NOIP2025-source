#include<bits/stdc++.h>
using namespace std;
long long c,t,ans,n,m;

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
    cin>>c>>t;
    while(t--)
    {
    	cin>>n>>m;
    	for(int i=1,inn1;i<=n;i++)
    	{
    		cin>>inn1;
		}
    	ans=1;
    	for(int i=1;i<=n;i++)
    	{
    		ans*=2;
    		ans%=998244353;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
