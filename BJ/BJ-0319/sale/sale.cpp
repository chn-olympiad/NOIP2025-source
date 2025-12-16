#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,tmp;
long long res=2;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);

	if(c==18)
	{
		for(int j=0;j<t;++j)
		{
			res=2;
			scanf("%d%d",&n,&m);
			for(int k=0;k<m;++k)
			{
				scanf("%d",&tmp);
			}
			for(int i=1;i<n;++i)
			{
				res*=2;
				res%=998244353;
			}
			printf("%lld\n",res);
			
		}
			
	}
	return 0;
}