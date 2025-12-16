#include<bits/stdc++.h>
using namespace std;
long long n,m,sum,c,t;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>m;
		sum=1;
		for(int i=1;i<=n;i++)
		{
			sum*=2;
			sum%=998244353;
		}	
		cout<<sum<<endl;
	}
	return 0;
}
