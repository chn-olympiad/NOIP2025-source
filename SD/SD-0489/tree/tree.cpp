#include<iostream>
#include<algorithm>
using namespace std;
int n,m,t;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	for(int i=1;i<=t;i++)
	{
		scanf("%d%d",&n,&m);
		printf("%d\n",m);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
