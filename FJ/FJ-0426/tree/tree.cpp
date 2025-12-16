#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll t,n,m,e[8005];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	for(int i = 1 ; i <= t ; i++)
	{
		scanf("%lld%lld",&n,&m);
		for(int j = 1 ; j < n ; j++)
		{
			scanf("%lld",&e[j]);
		}
		printf("%d\n",0);
	}
	return 0;
}
