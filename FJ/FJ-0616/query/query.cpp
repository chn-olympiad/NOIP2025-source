//The top of Human's Ranking:Lucky Seven.
//Let it and like this. 
#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
const int N=5e4+7;
int Mod;
int n,q,l,r;
int a[N];
int mpow(int x)
{
	if(x==0)return 1;
	if(x==1)return 2;
	int op=mpow(x/2);
	op=op*op%Mod;
	if(x%2)op=op*2%Mod;
	return op;
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int i,j;
	Mod=mpow(64);
	scanf("%lld",&n);
	for(i=1;i<=n;i++)
		scanf("%lld",&a[i]);
	scanf("%lld",&q);
	while(q--)
	{
		scanf("%lld%lld",&l,&r);
		
	}
	return 0;
}
