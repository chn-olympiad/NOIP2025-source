#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	for(int i=1;i<=t;i++)
	{
		int n,m;
		scanf("%d%d",&n,&m);
		for(int j=1;j<=n;j++)
		{
			int a;
			scanf("%d",&a);
		}
		if(m==2)
			printf("%d\n",(n*(n+1))/2);
		else
			printf("%d\n",(n*(n-1))/2);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
