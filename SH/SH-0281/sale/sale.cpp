#include<bits/stdc++.h>
using namespace std;

const long long MOD=998244353;
int c,t;
int n,m;
int p[5000];

long long quick_pow(int pow)
{
	long long x=2;
	if(pow==0) return 1;
	if(pow==1) return x;
	long long ret=quick_pow(pow/2);
	ret=(ret*ret)%MOD;
	if(pow%2==1) ret=(ret*x)%MOD;
	return ret;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--)
	{
		memset(p,0,sizeof(p));
		scanf("%d %d",&n,&m);
		for(int i=0;i<n;i++)
		{
			scanf("%d",&p[i]);
		}
		printf("%lld\n",quick_pow(n));
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
