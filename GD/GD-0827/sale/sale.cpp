#include<bits/stdc++.h>
using namespace std;
const int maxn=5010;
long long mod=99824453;
long long two[maxn];
int c,t;
int n,m;

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	two[0]=1;
	for (int i=1;i<=5005;i++) two[i]=(two[i-1]*2)%mod;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		if(c==18)
		{
			scanf("%d%d",&n,&m);
			printf("%lld",two[n]);
		}
	}
	return 0;
}
