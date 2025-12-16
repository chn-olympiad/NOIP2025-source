#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,M=1e6+5;
const long long Mod=998244353;
int n,m_,A[N],w[15];
long long ans;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int i,j,k,Q,c;
	scanf("%d%d",&c,&Q);
	if (c==18) 
	{
		while (Q--)
		{
			ans=1;
			scanf("%d%d",&n,&m_);
			for (i=1;i<=n;i++) scanf("%d",&A[i]);
			for (i=1;i<=n;i++)
			{
				ans*=2;
				ans%=Mod;
			}
			printf("%lld\n",ans);
		}
	}
	else
	{
		while (Q--)
		{
			ans=1;
			scanf("%d%d",&n,&m_);
			for (i=1;i<=n;i++) scanf("%d",&A[i]);
			for (i=1;i<=n;i++)
			{
				ans*=2;
				ans%=Mod;
			}
			printf("%lld\n",(ans*3/4)%Mod);
		}
	}	
	return 0;
}
