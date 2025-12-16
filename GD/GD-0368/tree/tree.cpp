#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--)
	{
		int n,m;
		scanf("%d%d",&n,&m);
		printf("%d\n",n*(n+1)/2);
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 3 3
*/
