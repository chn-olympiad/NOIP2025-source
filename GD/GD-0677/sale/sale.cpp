#include<bits/stdc++.h>
using namespace std;
const int N=100005;
int T,c,mod=998244353;
int a[N];
int main()
{
	ios::sync_with_stdio(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    cin>>c>>T;
    for(int t=1;t<=T;t++)
    {
    	int n,m;
    	cin>>n>>m;
    	for(int i=1;i<=n;i++)
    	{
    		cin>>a[i];
		}
		int ans=1;
		for(int i=1;i<=n;i++)
		{
			ans*=2;
			ans%=mod;
		}
		cout<<ans<<endl;
	}
	return 0;
 } 
