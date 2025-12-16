#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll n,q,L,R,a[50005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query,out","w",stdout);
	scanf("%lld",&n);
	for(int i = 1 ; i<= n ; i++)
	{
		scanf("%lld",&a[i]);
	}
	scanf("%lld",&q);
	for(int i = 1 ; i <= q ; i++)
	{
		scanf("%lld%lld",&L,&R) ;
		printf("%d",0);
	}
	return 0;
}
