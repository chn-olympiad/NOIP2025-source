#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[5100],xmin,o,oo,ans,mod=998244353;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	std::cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		std::cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			std::cin>>a[i];
			o=a[1];
			if(o==a[i]) oo++;
		}
		
	}
	std::cout<<ans<<endl;
	return 0;
}
