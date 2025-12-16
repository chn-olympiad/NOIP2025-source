#include<bits/stdc++.h>
using namespace std;
pair<long long,long long> a[10011];
long long gx[10011];
long long c[10011];
long long inv[10011];
const long long N=998244353;
bool compare(pair<long long,long long> temp1,pair<long long,long long> temp2)
{
	return temp1>temp2;
}
long long check(long long temp1,long long temp2)
{
	if(temp2<0||temp2>temp1)return 0;
	return (c[temp1]*inv[temp2]%N)*inv[temp1-temp2]%N;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int cc,t;
	scanf("%d%d",&cc,&t);
	gx[0]=1;
	for(int i=1;i<=10000;i++)gx[i]=gx[i-1]*2%N;
	c[0]=1;
	for(int i=1;i<=10000;i++)c[i]=c[i-1]*i%N;
	inv[0]=1,inv[1]=1;
	for(int i=2;i<=10000;i++)
	{
		inv[i]=(N-(N/i))*inv[N%i]%N;
	}
	for(int i=1;i<=10000;i++)inv[i]=inv[i]*inv[i-1]%N;
	for(int i=1;i<=t;i++)
	{
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i].first),a[i].second=-i;
		bool b=false;
		for(int i=1;i<=n;i++)
		{
			if(a[i].first!=a[1].first)
			{
				b=true;break;
			}
		}
		long long ans=0;
		if(b==true)
		{
			printf("%lld\n",gx[n]);
			continue;
		}
		else
		{
			printf("%lld\n",check(n,m-n));
		}
	}
}
