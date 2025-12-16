#include<iostream>
#include<cstdio>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef __int128 lll;
const ll INF=1e10;
const int N=5e4+100;
int n,q,l,r,lenl,lenr;
ll sum,ma,a[N],ans;
lll MOD;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(int i=1;i<=64;i++) MOD*=2;
 	scanf("%d",&n);
	for(int i=1;i<=n;i++) 
	{
		scanf("%lld",&a[i]);
		a[i]+=a[i-1];
	}
	scanf("%d",&q);
	while(q--)
	{
		ans=0;
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;i++)
		{
			ma=-INF;
			for(int j=l;j<=r;j++)
			{
				for(int k=0;k<j;k++)
				{
					lenl=k;
					lenr=j-lenl-1;
					sum=(a[i-1]-a[i-lenl-1])+(a[i+lenr]-a[i]);
					ma=max(ma,sum);
				}
			}
			ans=(ans^((i*ma)%MOD));
		}
		printf("%lld",ans);
	}
	return 0;
}
