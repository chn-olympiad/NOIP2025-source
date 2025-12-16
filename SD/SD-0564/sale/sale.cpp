#include<bits/stdc++.h>
using namespace std;
const int maxn=50000+9;
const long long MOD=998244353LL;
int n,m;
long long ans;
long long num[maxn];
int a[maxn];
void jie(int x)
{
	num[1]=1;
	for(int i=2;i<=x;i++)
		num[i]=num[i-1]*i;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		jie(n);
		for(int i=1;i<n;i++)
		{
			long long x=((num[n]%MOD)/((num[i]%MOD)*(num[n-i]%MOD)))%MOD;
			ans+=x;
		}
		printf("%lld\n",ans);
	}
}
