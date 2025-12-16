#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int NN=3e4+5;
int n;
ll a[NN],c[NN],p[NN],q[NN];
int T;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
		c[i]=a[i]+c[i-1];
	}
	scanf("%d",&T);
	while(T--)
	{
		memset(p,128,sizeof(p));
		int l,r;
		scanf("%d%d",&l,&r);
		for(int k=l;k<=n;k++)
		{
			for(int i=1;i+k-1<=n;i++)
			{
				int x=i,y=i+k-1;
				ll s=c[y]-c[i-1];
				for(int j=x;j<=y;j++)
				{
					p[j]=max(p[j],s);
				}
			}
		}
		ll o=0;
		for(int i=1;i<=n;i++)
		{
			ll t=i*p[i];
			o^=t;
		}
		printf("%lld\n",o);
		/*for(int i=1;i<=n;i++)
		{
			printf("%d ",p[i]);
		}
		printf("\n");*/
	}
	return 0;
}

