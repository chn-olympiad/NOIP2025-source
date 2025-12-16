#include<bits/stdc++.h>
using namespace std;

const int N=50005;
#define uLL unsigned long long
#define ii __int128

int n,q;
int a[N];
ii s[N];
ii get_max(int l,int r)
{
	ii res=s[l];
	for (int i=l;i<=r;i++)
	{
		res=max(res,s[i]);
	}
	// printf("get_max")
	return res;
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for (int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
	}
	for (int i=1;i<=n;i++)
	{
		s[i]=(s[i-1]+a[i]);
	}
	scanf("%d",&q);
	while (q--)
	{
		int x,y;
		scanf("%d%d",&x,&y);
				// printf("for x=%d,y=%d\n",x,y);
		uLL ans=0;
		for (int i=1;i<=n;i++)
		{
			ii k=0;
			bool tag=0;
			for (int l=i;l>=max(i-y+1,1);l--)
			{
				int pl=min(n,max(i,l+x-1));
				int pr=min(l+y-1,n);
				// printf("	for i=%d,l=%d,r=[%d,%d]\n",i,l,pl,pr);
				if (pl<=pr)
				{
					if (!tag)
					{
						k=get_max(pl,pr)-s[l-1];
						tag=1;
					}
					else
					{
						k=max(k,get_max(pl,pr)-s[l-1]);
					}
				}
			}
			k*=i;
			ans^=(uLL)k;
		}
		cout<<ans<<endl;
	}
	return 0;
}