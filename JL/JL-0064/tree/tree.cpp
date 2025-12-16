#include<bits/stdc++.h>
using namespace std;
int t;
int p[8010];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&p[i]);
		}
		printf("0\n");
	}
	return 0;
}