#include<cstdio>
#include<iostream>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5e4+10,Log=log2(N)+5;
const ll Inf=1e17+10;
ll a[N],s[N],res[N],f[N][Log];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,Q,l,r;
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
		f[i][0]=s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=log2(n);i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
			f[j][i]=max(f[j][i-1],f[j+(1<<i-1)][i-1]);
	scanf("%d",&Q);
	while(Q--)
	{
		ull ans=0;
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;i++)
			res[i]=-Inf;
		for(int i=1;i<=n;i++)
			for(int j=max(1,i-r+1);j<=i;j++)
			{
				if(max(j+l-1,i)<=min(n,j+r-1))
				{
					int t=log2(min(n,j+r-1)-max(j+l-1,i)+1);
					res[i]=max(res[i],max(f[max(j+l-1,i)][t],f[min(n,j+r-1)-(1<<t)+1][t])-s[j-1]);
				}
				else break;
			}
		for(int i=1;i<=n;i++)
			ans^=(ull)res[i]*i;
		printf("%llu\n",ans);
	}
	return 0;
}
